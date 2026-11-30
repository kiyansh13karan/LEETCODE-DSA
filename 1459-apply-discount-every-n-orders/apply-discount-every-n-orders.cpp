class Cashier {
public:
    unordered_map<int, int> mp;
    int n, discount, cnt = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;

        for (int i = 0; i < product.size(); i++) {
            total += mp[product[i]] * amount[i];
        }

        cnt++;

        if (cnt % n == 0) {
            total = total * (100 - discount) / 100.0;
        }

        return total;
    }
};