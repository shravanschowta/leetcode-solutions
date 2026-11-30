class Cashier {
private:
    int discountStep;
    int discountPercent;
    int customerCount;
    unordered_map<int,int> priceById;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        discountStep=n;
        discountPercent=discount;
        customerCount=0;
        for (int i=0;i<(int)products.size();++i) {
            priceById[products[i]]=prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        customerCount++;
        double total=0.0;
        for (int i=0;i<(int)product.size();++i) {
            total+=priceById[product[i]]*amount[i];
        }
        if (customerCount%discountStep==0) {
            total=total*((100.0-discountPercent)/100.0);
        }
        return total;
    }
};