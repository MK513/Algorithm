#include <string>
#include <vector>
#include <algorithm>

using namespace std;

string trans[17] = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "A", "B", "C", "D", "E", "F"};

string to_n_ary(int p, int n) {
    string ret = "";
    
    while (p > 0) {
        int k = p % n;
        ret += trans[k];
        p /= n;
    }
    
    reverse(ret.begin(), ret.end());
    return ret;
}

string solution(int n, int t, int m, int p) {
    string allcomb = "0";
    for (int i = 1; i < t * m; i++) {
        allcomb += to_n_ary(i, n);
    }
    
    int target = p - 1;
    string answer = "";
    for (int i = 0; i < t; i++) {
        answer += allcomb[target];
        target += m;
    }
    
    return answer;
}