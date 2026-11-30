#include <vector>
#include <unordered_map>
using namespace std;
class Cashier {
private:
    int n;
    int discount;
    int customerCount;
    unordered_map<int, int> priceOf;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount), customerCount(0) {
        for (int i = 0; i < static_cast<int>(products.size()); ++i) {
            priceOf[products[i]] = prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        ++customerCount;
        double bill = 0.0;
        for (int i = 0; i < static_cast<int>(product.size()); ++i) {
            bill += priceOf[product[i]] * amount[i];
        }
        if (customerCount % n == 0) {
            bill *= (100.0 - discount) / 100.0;
        }
        return bill;
    }
};
