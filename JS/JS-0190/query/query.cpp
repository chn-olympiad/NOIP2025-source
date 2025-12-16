#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define fr(i,a) for(int i=1;i<=a;i++)
#define pr printf
#define int long long

ll kasumi(int q,int w){
    ll base=q;int pow=w;ll ans=1;
    while(pow){
        if(pow&1) ans=ans*base;
        base=base*base;
        pow=(pow>>1);
    }
    return ans;
}
int a,x[50001],s,l,r;ll ans;
void init(){
    cin>>a;
    fr(i,a) cin>>x[i],x[i]+=x[i-1];
    cin>>s;pr("%d %d \n",a,s);
    return;
}

const int M=kasumi(2,32);

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);int mx;
    init();
    fr(i,s){
        cin>>l>>r;
        ans=0;
        fr(p,a){
            mx=LONG_LONG_MIN;
            for(int j=l;j<=r;j++){
                for(int k=p-l+1;k<=p+l-1;k++){
                    mx=max(mx,x[k+l-1]-x[k-1]);
                }
            }
            ans=(ans^(p%M*mx%M));
        }

        pr("%lld\n",ans);
    }
    return 0;
}



//ji
//you make my heart broken broken again
//Children of the City