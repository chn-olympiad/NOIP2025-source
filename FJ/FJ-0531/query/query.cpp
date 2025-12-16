#include<bits/stdc++.h>

using namespace std;

#define file(r) freopen(r".in","r",stdin);freopen(r".out","w",stdout);
//#define for(s,e,i) for(int i=s;i<e;i++)
#define dfor(s,e,i) for(int i=s;i>e;i--)
#define int long long
//给我写快点
//!noip@Nov29,2025:dream

int a[3005];
int sum[3005];

int chv[3005][3005];

struct ch2{
	int idx,vl;
};

list<ch2> b;

signed main(){

	file("query");
	
	int n;
	cin>>n;
	
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	
	for(int k=1;k<=n;k++){ 
		b.clear();
		for(int j=1;j<=n;j++){
			if(j+k-1<=n){
				ch2 o={j+k-1,sum[j+k-1]-sum[j-1]};
				while(b.size()&&b.front().vl<o.vl)b.pop_front();
				b.push_front(o);
			}
			while(b.size()&&b.back().idx<j)b.pop_back();
			chv[k][j]=b.back().vl;
		}
	}

	int q;
	cin>>q;
	for(int i=0;i<q;i++){
		int l,r;
		scanf("%lld %lld",&l,&r);
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			int v=LLONG_MIN;
			for(int k=l;k<=r;k++)v=max(v,chv[k][j]);
			ans^=v*j;
		}
		printf("%lld\n",ans);
	}

	return 0;
}

