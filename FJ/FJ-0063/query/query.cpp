#include<iostream>
#include<cstdio>
#include<vector>
#include<set>
using namespace std;
int n,a[60000],q,l,r,s;
vector<pair<long long,long long> >e1[60000],e2[60000];
set<pair<long long,long long> >se;
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)e1[i].clear();
		for(int i=1;i<=n;i++)e2[i].clear();
		for(int i=l;i<=r;i++){
			s=0;
			for(int j=1;j<=n;j++){
				s+=a[j];
				if(j>i)s-=a[j-i];
				if(j>=i){
					//cout<<j-i+1<<'~'<<j<<' '<<s<<endl;
					e1[j-i+1].push_back(make_pair(-s,1ll*i*n+j-1));
					e2[j].push_back(make_pair(-s,1ll*i*n+j-1));
				}
			}
		}
		ans=0;
		se.clear();
		for(int i=1;i<=n;i++){
			for(auto j:e1[i])se.insert(j);
			//cout<<(-(*se.begin()).first)<<' ';
			ans^=(unsigned long long)(-(*se.begin()).first)*i;
			for(auto j:e2[i])se.erase(j);
		}
		//cout<<endl;
		cout<<ans<<endl;
	}
	return 0;
}
