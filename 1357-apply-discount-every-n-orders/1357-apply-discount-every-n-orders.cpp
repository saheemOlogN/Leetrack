class Cashier {
public:
int n;
unordered_map<int,int> mp;
int discount;
int cnt=0;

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
        cnt++;
        double res=0;
        for(int i=0;i<product.size();i++){
            int id = product[i];
            int count = amount[i];
            res+=mp[id]*count;
        }
        if(cnt==n){
            cnt=0;
            res=res * ((100 - discount) / 100.0);
        }
        return res;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */