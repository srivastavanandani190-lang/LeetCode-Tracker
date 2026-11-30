class Cashier {
private:
    int n;
    int discount;
    int count = 0;
    unordered_map<int, int> priceMap;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        priceMap.reserve(products.size());
        for (int i = 0; i < products.size(); ++i) {
            priceMap[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        ++count;
        double subtotal = 0.0;
        for (int i = 0; i < product.size(); ++i) {
            subtotal += static_cast<double>(priceMap[product[i]]) * amount[i];
        }
        if (count % n == 0) {
            subtotal *= (100.0 - discount) / 100.0;
        }
        return subtotal;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */