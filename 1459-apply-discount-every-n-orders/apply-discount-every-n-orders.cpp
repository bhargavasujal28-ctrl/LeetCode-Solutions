class Cashier {
public:
    int n;
    int discount;
    unordered_map<int,int> mp;
    int cust_number=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        for(int i=0;i<products.size();i++){
            int id=products[i];
            int price=prices[i];

            mp[id]=price;
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        cust_number++;
        for(int i=0;i<product.size();i++){
                bill+=mp[product[i]]*amount[i];
        }

        if(cust_number==n){
            cust_number=0;
            bill=bill*((100-discount)/100.00);
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */