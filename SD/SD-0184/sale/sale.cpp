#include<bits/stdc++.h>
#define int long long
//#define int __int128
#define endl '\n'
#define debug cout<<"debug"<<endl;
#define debug_endl cout<<endl;
#define MOD (1000000007)
#define eps (1e-6)
using namespace std;
int c,t,n,m,a[5010];
pair<double,pair<int,int> > p[5010];
map<int,int> mp;
int w[5010];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		mp.clear();
		if(n<=40){
			int maxn=0;
			for(int i=0;i<(1<<n);++i){
				for(int j=1;j<=n;++j){
					if(i&(1<<(j-1))){
						w[j]=2;
						p[j]=make_pair(-double(a[j])/2.0,make_pair(-a[j],j));
					}
					else{
						w[j]=1;
						p[j]=make_pair(-double(a[j]),make_pair(-a[j],j));
					}
				}
				sort(p+1,p+n+1);
				int tmp=m,res=0;
				for(int j=1;j<=n;++j){
					if(tmp==0){
						break;
					}
					if(tmp>=w[j]){
						res+=-p[j].second.first;
						tmp-=w[j];
					}
				}
				maxn=max(maxn,res);
				++mp[res];
			}
			cout<<mp[maxn]<<endl;
		}
		else{
			cout<<"QWQ AFO,bye"<<endl;
		}
	}
	return 0;
}

