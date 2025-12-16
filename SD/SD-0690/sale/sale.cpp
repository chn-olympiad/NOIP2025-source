#include<bits/stdc++.h>
using namespace std;

namespace smilemask{
	#define rd read()
	typedef long long ll;

	inline int read(){
		int num=0,sign=1;char ch=getchar();
		while(!isdigit(ch)){
			if(ch=='-'){
				sign=-1;
			}
			ch=getchar();
		}
		while(isdigit(ch)){
			num=(num<<1)+(num<<3)+ch-'0';
			ch=getchar();
		}
		return num*sign;
	}
	
	const int N=10010;
	const int mod=998244353;
	
	int n,m,a[N],ans=0;
	
	int w[N],idx[N];
	ll f[N];
	
	struct node{
		double val; 
		int idx;
		int w; 
	}b[N*2];
	
	bool cmp(node a,node b){
		if(a.val==b.val)
			return a.idx<b.idx;
		return a.val>b.val;
	}
	

	void Main(){
		n=rd,m=rd;
		for(int i=1;i<=n;i++)
			a[i]=rd;
		ans=0;
		if(n<=10){
			for(int S=0;S<(1<<n);S++){
				for(int i=1;i<=n;i++){
					if(S>>(i-1)&1) w[i]=1;
					else w[i]=2;
					idx[i]=i;
				}
//				bool fl=1;
				sort(idx+1,idx+n+1,[&](int x,int y){
					if(a[x]*w[y]==a[y]*w[x]){
						if(a[x]==a[y]) return x<y;		
						return a[x]>a[y];
					}
					return a[x]*w[y]>a[y]*w[x];
				});
				fill_n(f,m+3,0);
				ll sum=0;
				int now=m;
				for(int i=1;i<=n;i++){
					if(now>=w[idx[i]]) sum+=a[idx[i]],now-=w[idx[i]];
//					cout<<a[idx[i]]<<' '<<w[idx[i]]<<endl;
				}
				for(int i=1;i<=n;i++)
					for(int j=m;j>=w[i];j--)
						f[j]=max(f[j],f[j-w[i]]+a[i]);
//				cout<<f[m]<<' '<<sum<<endl;
				if(sum==f[m]) ans++;
			}
			cout<<ans<<endl;
		}
		else if(m==2){
			
		}
	}

}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) smilemask::Main();
	return 0;
}
/*
noip2025 rp++
*/

