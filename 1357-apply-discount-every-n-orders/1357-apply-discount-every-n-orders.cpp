class Cashier {
    int count=1;
    vector<int> rupee;
    int discounts=0;
    int a=0;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        a=n;
        discounts=discount;
        int maxi=INT_MIN;
        for(int i=0;i<products.size();i++){
            maxi=max(maxi,products[i]);
        }
        vector<int> paisa(maxi+1);
        for(int i=0;i<products.size();i++){
            paisa[products[i]]=prices[i];
        }
        rupee=paisa;
    }
    double getBill(vector<int> product, vector<int> amount) {
        double price=0;
        for(int i=0;i<product.size();i++){
            int a=product[i];
            int b=amount[i];
            price+=rupee[a]*b;
        }
        if(count%a==0){
            price=price*((100.0-discounts)/100.0);
        }
        count++;
        return price;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */