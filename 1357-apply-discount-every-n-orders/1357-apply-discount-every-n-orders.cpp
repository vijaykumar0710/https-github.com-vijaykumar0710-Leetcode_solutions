class Cashier {
public:
int d;
unordered_map<int,int>mp;
int cnt=0;
int N;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        d=discount;
        N=n;
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0.0;
        cnt++;
        int sz=product.size();
        for(int j=0;j<sz;j++){
            bill+=(amount[j]*mp[product[j]]);
        }
        double res=bill;
        if(cnt%N==0) res=bill*((100-d)/100.0);
        return res;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */