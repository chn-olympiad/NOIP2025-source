#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN=8e3+10;

int T;
int n,m;
int h[MAXN],p[MAXN];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		mxh=0,h[1]=0;
		cin>>n>>m;
		ll ans=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			h[i]=h[p[i]]+1;
			ans+=h[i];
			if(h[i]>mxh) mxh=h[i];
		}
		cout<<ans+mxh+1<<endl;
	}
    return 0;
}
//12:00 my god
