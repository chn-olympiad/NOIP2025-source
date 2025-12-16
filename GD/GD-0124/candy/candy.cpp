#include<bits/stdc++.h>
#define ll long long
#define fo(i,x,y) for(int i=(x);i<=(y);++i)
#define fd(i,x,y) for(int i=(x);i>=(y);--i)
#define fu(i,x,y) for(int i=(x);i<(y);++i)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
using namespace std;
const int N=2e5+5;
int n,a[N],b[N];ll m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    fo(i,1,n){
        int x,y;scanf("%d%d",&x,&y);
        a[i]=x;b[i]=x+y;
    }
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    ll s=0;
    fo(i,0,n){
        s+=a[i];
        ans=max(ans,(ll)i+(m-s)/b[1]*2);
    }
    printf("%lld",ans);
}