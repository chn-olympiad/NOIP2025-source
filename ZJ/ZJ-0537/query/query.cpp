#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define dbg puts("-----------xixifu------------")
const int N=5e4+5;
int n,q,l,r;
int a[N],sum[N];
int ma[N];
void solve(){
    for(int i=1;i<=n;i++){
    	ma[i]=-1e18;
	}
    for(int len=l;len<=r;len++){
        for(int le=1;le<=n-len+1;le++){
            int now=sum[le+len-1]-sum[le-1];
            for(int i=le;i<=le+len-1;i++){
                ma[i]=max(ma[i],now);
            }
        }
    }
    ull xo=0;
    for(int i=1;i<=n;i++){
    	ull g=0;
    	if(i*ma[i]<0ll){
    		g=(1ull<<63)+(1ull<<63)-abs(i*ma[i]);
            //cout<<g;
		}else{
			g=i*ma[i];
		}
    	xo^=g;
    }
    cout<<xo<<"\n";
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    //cout<<q;
    while(q--){
        cin>>l>>r;
        solve();
    }
    return 0;
}
/*
4 
2 4 -5 1
3
1 2
3 4
1 4

*/
