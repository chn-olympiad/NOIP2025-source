#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=1e5+5;
const int INF=2e9;
const LL inf=1e18;
int n;
LL m,ans;
int a[N],b[N];
vector<int>v;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    int w=INF;
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i],&b[i]);
        v.push_back(a[i]);
        w=min(w,a[i]+b[i]);
    }
    sort(v.begin(),v.end());
    LL s=0;
    for(int i=0;i<n;i++){
        ans=max(ans,i+(m-s)/w*2);
        // cerr<<s<<" "<<i<<" "<<m-s<<" "<<w<<endl;
        s+=v[i];
        if(s>m) break;
    }
    printf("%lld\n",ans);
    return 0;
}//g++ candy.cpp -o a -O2 -Wall && ./a