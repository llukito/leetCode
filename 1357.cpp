class Cashier {
public:
    int num = 0;
    int discount;
    unordered_map<int,int> pp;
    int curr = 0;

    Cashier(int n, int dis, vector<int>& products, vector<int>& prices) {
        num = n;
        discount = dis;
        for(int i = 0; i < products.size(); i++){
            pp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double sum = 0;
        for(int i = 0; i < product.size(); i++){
            sum+=((double)pp[product[i]]*amount[i]);
        }
        curr++;
        if(curr == num){
            curr = 0;
            sum = sum * ((double)(100 - discount) / 100.0);
        }
        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
