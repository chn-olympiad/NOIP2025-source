#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e4 + 3;
const ll mod = 998244353l;

int c,t;
int n,m;
int a[N];
pair<int,int> cost[N];

bool compare(pair<int,int> a,pair<int,int> b){
    if(a.first / (double)a.second == b.first / (double)b.second){
        return a.first > b.first;
    }
    return a.first / (double)a.second > b.first / (double)b.second;
}

int forM2(int a1,int b1,int c1){
    cost[0] = make_pair(a[0],a1);
    cost[1] = make_pair(a[1],b1);
    cost[2] = make_pair(a[2],c1);
    sort(cost,cost+3,compare);
    if(cost[0].second != 2){
        int result = 0;
        int s = 2;
        for(int i=0;i<3;i++){
            if(s<=0) break;
            if(cost[i].second == 1){
                result += cost[i].first;
                s--;
            }
        }
        return result;
    }
    return cost[0].first;
}

bool chooseBig(int a,int b){
    return a > b;
}

ll caculate(ll s, ll q){
    q = q % mod;
    return (s * q) % mod;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(m==2){
            sort(a,a+n,chooseBig);
            ll result = 0;
            int M2findBig = 0;
            int got;

            got = forM2(1,1,1);
            M2findBig = a[0]+a[1];
            if(got == M2findBig) result++;

            got = forM2(1,1,2);
            M2findBig = max(a[0]+a[1],a[2]);
            if(got == M2findBig) result++;

            got = forM2(1,2,1);
            M2findBig = max(a[0]+a[2],a[1]);
            if(got == M2findBig) result++;

            got = forM2(2,1,1);
            M2findBig = max(a[1]+a[2],a[0]);
            if(got == M2findBig) result++;

            got = forM2(1,2,2);
            M2findBig = max(a[0],max(a[2],a[1]));
            if(got == M2findBig) result++;

            got = forM2(2,1,2);
            M2findBig = max(a[0],max(a[2],a[1]));
            if(got == M2findBig) result++;

            got = forM2(2,2,1);
            M2findBig = max(a[0],max(a[2],a[1]));
            if(got == M2findBig) result++;

            got = forM2(2,2,2);
            M2findBig = max(a[0],max(a[2],a[1]));
            if(got == M2findBig) result++;

            for(int i=0;i<n-3;i++){
                result = caculate(result,2l);
            }
            cout<<result<<endl;
        }else if(m == 2*n-2){
            sort(a,a+n);
            int mov;
            if(a[0]*2>a[1] && a[0]!=a[1]){
                mov = -1;
            }else{
                mov = 0;
            }
            ll result = 1;
            for(int i=0;i<n;i++){
                result = caculate(result,2l);
            }
            cout<<result + mov<<endl;
        }else{
            ll result = 1;
            for(int i=0;i<n;i++){
                result = caculate(result,2l);
            }
            cout<<result<<endl;
        }
    }
    return 0;
}
