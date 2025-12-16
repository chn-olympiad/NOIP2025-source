#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 1e5+5;
const int MAXN = 1e9+5;
int n;ll m;
int x[N],y[N],sum[N],num[N],shu[N];
bool cmp(int x,int y){
    return sum[x]<sum[y];
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    bool b = 1;int l = 0;
    for(int i = 1 ;i <= n ;i++){
        cin>>x[i]>>y[i];
        if(x[i] != y[i]) b = 0;
        sum[i] = x[i] + y[i];
        num[i] = i;
    }
    if(b){
        sort(x+1,x+n+1);
        cout<<m/x[1];
        return 0;
    }
    else {
        sort(num+1,num+1+n,cmp);
        int ans = 0;
        if(x[num[1]]>y[num[1]]){
            ans = m/sum[num[1]];ans = ans * 2;
            m %= sum[num[1]];
        }
        else {
            ans --;
            m += y[num[1]];
        }
        while(m){
            int minn = MAXN;int w = 0;
            for(int i = 1 ;i <= n; i++){
                if(shu[i] == 0 ){
                    if(minn > x[i]){
                        w = i;;
                        minn = x[i];
                    }
                    else if(minn == x[i]) if(sum[w] > sum[i])w = i;
                }
                if(shu[i] == 1 ){
                    if(minn > y[i]){
                        w = i;
                        minn = y[i];
                    }
                    else if(minn == y[i]) if(sum[w] > sum[i])w = i;
                }
            }
            if(m - minn >= 0){
                shu[w] = (shu[w] + 1 )%2;
                m -= minn;
                ans ++;
            }
            else break;
        }
        cout<<ans;
    }
    return 0;
}
