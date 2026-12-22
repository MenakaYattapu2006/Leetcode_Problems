class Solution {
public:
    int kthGrammar(int n, int k) {
        if(n == 1){
            return 0;
        }
        int total_bits = pow(2, n-1);
        int mid = total_bits/2;
        if(k <= mid){
            return kthGrammar(n-1, k);
        }
        else{
            return 1 - kthGrammar(n-1, k-mid);
        }
    }
};