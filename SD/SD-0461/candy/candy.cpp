#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
const int M=1e9+7; 
int n,m;
bool cmp(int a,int b){
	return a<b;
} 
void solve(){	
    scanf("%lld",&n);
	scanf("%lld",&m); 
    vector<int> x(n),y(n);
    int s=2147483647;
    
    for (int i=0;i<n;i++){
    	scanf("%lld",&x[i]);
    	scanf("%lld",&y[i]);
        s=min(s,x[i]+y[i]);
//        cout<<x[i]<<'\n';
    }
    vector<int> a=x;
    sort(a.begin(),a.end());
    vector<int> pre(n+1,0);
    for (int i=1;i<=n;i++)
        pre[i]=pre[i-1]+a[i-1];
    int maxp=m/s;
    int res=m/s*2;
    for(int i=1;i<=n;i++){
        if(pre[i]>m)break;
        res=max(res,(m-pre[i])/s*2+i);
//        cout<<res<<'\n';
    }
    
    printf("%lld\n",res);
}
signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int t=1;
    
    while(t--)solve();
    return 0;
}


/*

2
2 5 2
3 1 1 2 2
4 7 2
5 1 1 2 2 2 3

*/
