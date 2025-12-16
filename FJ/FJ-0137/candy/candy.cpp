#include<bits/stdc++.h>

#define For(i,j,k) for(ll i=(j);i<=(k);i++)
#define Fol(i,j,k) for(ll i=(j);i>=(k);i--)
#define vi vector<ll>
#define pi pair<ll,ll>
#define mp make_pair
#define pb push_back
#define all(x) x.begin(),x.end()
#define ll long long

using namespace std;

#define N 500005

ll read(){
    ll x=0,f=1;char ch=getchar();
    while(ch<'0' || ch>'9')f=(ch=='-'?-1:f),ch=getchar();
    while(ch>='0' && ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x*f;
}
void write(ll x){
    if(x<0)putchar('-'),x=-x;
    if(x/10)write(x/10);
    putchar(x%10+'0');
}

ll a[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ll n=read(),m=read(),A=1e18+1;
    For(i,1,n){
        ll x=read(),y=read();A=min(A,x+y);a[i]=x;
    }
    sort(a+1,a+n+1);
    ll ans=(m/A)*2;
    For(i,1,n){
        if(m<a[i])break;
        m-=a[i];ans=max(ans,i+(m/A)*2);
    }
    write(ans);putchar('\n');
    return 0;
}