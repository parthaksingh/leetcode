class Solution {
public:
    int bulbSwitch(int n) {
        long long r = static_cast<long long>(std::sqrt(static_cast<double>(n)));
        // Correct any floating-point rounding so that r*r <= n < (r+1)*(r+1).
        while (r * r > n) --r;
        while ((r + 1) * (r + 1) <= n) ++r;
        return static_cast<int>(r);
    }
};