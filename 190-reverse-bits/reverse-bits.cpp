class Solution {
public:
    int reverseBits(int n) {
        string binary = bitset<32>(n).to_string();
        reverse(binary.begin(), binary.end());
        unsigned int num = 0;
        for (char bit : binary) {
        num = num * 2 + (bit - '0');
        }
        return num;
    }
};