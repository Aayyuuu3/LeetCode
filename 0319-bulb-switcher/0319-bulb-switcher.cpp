class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};

    
/* 
1) A bulb at position k gets toggled once for every divisor of k.
2) Since every bulb starts OFF, it ends up ON only if it is toggled an odd number of times (i.e., k has an odd number of divisors).
3) Divisors normally come in pairs: (d, k / d). So almost every number has an even number of divisors and ends up OFF.
4) The only numbers with an odd number of divisors are perfect squares (1, 4, 9, 16), because one pair is (d, d) which counts as just 1 divisor. 
5) return sqrt(n); how??
sqrt(10) = 3.smtg = 3 so biggest perfect sq <= 10 => 9 => pf sq of 3 so pf sq of 1, 2, 3 exist before 10
*/