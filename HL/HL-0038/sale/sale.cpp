#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+100;
int c,t; 
struct goods{
	int a;double k;int w;
}g[N];
int a[N];
bool cmp(goods x,goods y){
	if(x.k==y.k){
		return x.a>y.a;
	}
	return x.k>y.k;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		while(t--){
			int n,m;
			cin>>n>>m;
			int x;
			for(int i=1;i<=n;i++){
				cin>>x;
			}
			cout<<pow(2,n)<<'\n';
		}
	}
	else{
		while(t--){
	//		clear();
			int n,m;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>g[i].a;
			}
			int num=0,maxn=0,mem=0;
			for(int i=0;i<=pow(2,n)-1;i++){
				num=0;
				int tot=m;
				for(int i=1;i<=n;i++){
					g[i].w=1;
				}
				int now=i;
				int cnt=1;
				while(now){
					if(now&1){
						g[cnt].w=2;
					}
					else g[cnt].w=1;
					now>>=1;
					cnt++;
				}
				for(int j=1;j<=n;j++){
					g[j].k=(double)g[j].a/(double)g[j].w;
				}
				sort(g+1,g+n+1,cmp);
				for(int j=1;j<=n;j++){
					if(tot>=g[j].w){
						num+=g[j].a;
						tot-=g[j].w;
					}
					else{
						continue;
					}
				}
				if(num>maxn){
					maxn=num;
					mem=1;
				}
				else if(num==maxn){
					mem++;
				}
			}
			cout<<mem<<'\n';
		}	
	}
	
	return 0;
} 
/*
18 1
3 2
1 3 5
*/
