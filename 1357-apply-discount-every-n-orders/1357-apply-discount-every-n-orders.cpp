class Cashier {
    int n;
    int discount;
    int customerCount=1;
    int priceByID[201]={};

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;

        for(int i=0;i<products.size();i++){
            priceByID[products[i]]=prices[i];
        }
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        
        double bill=0;

        for(int i=0;i<product.size();i++){
            bill+=priceByID[product[i]]*amount[i];
        }

        if(customerCount % n == 0){
            bill*=(100-discount) / 100.0;
        }
        customerCount++;

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */