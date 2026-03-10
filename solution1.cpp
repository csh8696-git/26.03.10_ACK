#include <string>
#include <vector>

using namespace std;

long long solution(int n) {
    long long answer = 0;
	vector<long long> pb(n + 1, 0);
    pb[1] = 1;
    pb[2] = 2;
    if (n <= 2)
    {
        return pb[n];
	}
    for (int i = 3; i <= n; i++)
    {
        pb[i] = (pb[i - 1] + pb[i - 2]) % 1234567;
    }
    answer = pb[n];
    return answer;
}
// 1 1 1 1 1 /
// 1 1 1 2 / 1 1 2 1 /1 2 1 1 / 2 1 1 1 /
// 1 2 2 / 2 1 2 / 2 2 1
// 1 = 1 / 2 = 2 / 3 = 3 / 4 = 5 / 5 = 8 / 6 = 13 / 7 = 21 / 8 = 34 / 9 = 55 / 10 = 89
// 1 1 1 1 1 1 /
// 1 1 1 1 2 / 1 1 1 2 1 / 1 1 2 1 1 / 1 2 1 1 1 / 2 1 1 1 1 /
// 1 1 2 2 / 1 2 1 2 / 2 1 1 2 / 1 2 2 1 / 2 1 2 1 / 2 2 1 1 /
// 2 2 2 /
// 1 1 1 1 1 1 1 /
// 1 1 1 1 1 2 / 1 1 1 1 2 1 / 1 1 1 2 1 1 / 1 1 2 1 1 1 /1 2 1 1 1 1 / 2 1 1 1 1 1 1/
//이거 공식있었는데 뭐였지
//1 + (n-1) + (n-2) +...+ (n - n/2);
//아오 이게 피보나치네