class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = LLONG_MIN, max2 = LLONG_MIN, max3 = LLONG_MIN;
        long long min1 = LLONG_MAX, min2 = LLONG_MAX;

        for(int num : nums){
            if(num > max1){
                max3 = max2;
                max2 = max1;
                max1 = num;
            }
            else if(num > max2){
                max3 = max2;
                max2 = num;
            }
            else{
                max3 = num;
            }

            if(num < min1){
                min2 = min1;
                min1 = num;
            }
            else if(num < min2){
                min2 = num;
            }
        }
        long long MIN_VAL = -100000;
        long long MAX_VAL = 100000;

        vector<long long>products;

        products.push_back(max1 * max2 * MAX_VAL);
        products.push_back(min1 * min2 * MAX_VAL);

        products.push_back(max1 * min1* MIN_VAL);
        products.push_back(max1 * min2 * MIN_VAL);
        products.push_back(max2 * min1 * MIN_VAL);

        products.push_back(max1 * max2 * max3);
        products.push_back(min1 * min2 * max1);

        long long maxProduct = LLONG_MIN;
        for(long long p : products){
            if(p > maxProduct){
                maxProduct = p;
            }
        }

        return maxProduct;
    }
};
