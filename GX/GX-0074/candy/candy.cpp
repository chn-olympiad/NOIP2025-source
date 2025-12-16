#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e5+5;

int n;
ll m;
int price[2][N];
int sum[N];
int sumMin = 0;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>price[0][i]>>price[1][i];
        sum[i] = price[0][i]+price[1][i];
    }
    sort(sum,sum+n);
    sumMin = sum[0];

    ll result = 0;

    sort(price[0],price[0] + n);

    int index = 0;
    for(int i=0;i<n;i++){
        if(m < price[0][i] || price[0][i]*2 > sumMin){
            index = i;
            break;
        }
        m -= price[0][i];
        result++;
    }
    int getDouble = m/sumMin;
    m -= sumMin * getDouble;
    result += getDouble*2;
    for(int i=index;i<n;i++){
        if(m < price[0][i]){
            index = i;
            break;
        }
        m -= price[0][i];
        result++;
    }
    for(int i=0;i<index;i++){
        if(m*2 < sumMin){
            break;
        }
        if(price[0][i] + m >= sumMin){
            m = m + price[0][i] - sumMin;
            result++;
        }
    }

    cout<<result;

    return 0;
}
