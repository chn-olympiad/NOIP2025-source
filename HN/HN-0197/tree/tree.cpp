#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll t,n,d,zz;

ll dep[100001],son[100001];

bool b[100001];

int cx[100001];

struct e{
	
	ll dep,fa,hao;
	
}a[100001];

bool cmp(e x,e y){
	return x.dep>y.dep;
}

ll ans[100001],sum[100001];

vector <int>so[100001];

ll dd[100001];

/*void dfs(ll x){
	
	for(int i=1;i<=n;i++)
	
}*/

ll anss=0;



int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(b,0,sizeof(b));
		memset(son,0,sizeof(son));
		cin>>n>>d;
		ll d1=0;
		dep[1]=0;
		for(int i=2;i<=n;i++){
			cin>>zz;
			dep[i]=dep[zz]+1;
			b[zz]=1;
			son[zz]++;
			a[i].fa=zz;
			a[i].dep=dep[i];
			d1=max(d1,dep[i]);
			a[i].hao=i;
			so[zz].push_back(i);
		}
		//for(int i=1;i<=n;i++)cout<<dep[i]<<endl;
		memset(sum,0,sizeof(sum));
		memset(ans,0,sizeof(ans));
		memset(cx,0,sizeof(cx));
		memset(dd,0,sizeof(dd));
		sort(a+1,a+n+1,cmp);
		
		
		for(int i=1;i<=n;i++){
			
			sum[a[i].hao]+=cx[a[i].hao]+ans[a[i].hao]+1-dd[a[i].fa];
			
			if(son[a[i].hao]==0){
				
				ans[a[i].hao]=1;
				sum[a[i].hao]=0;
				sum[a[i].fa]++;
				cx[a[i].fa]=1;
				dd[a[i].fa]++;
			}
			
			ans[a[i].fa]+=ans[a[i].hao];
			sum[a[i].fa]+=sum[a[i].hao];
			
		}
		//for(int i=1;i<=n;i++){
		//	cout<<sum[i]<<' '<<ans[i]<<' '<<cx[i]<<endl;
		//}
		//dfs(1);
		anss=0;
		cout<<sum[1]<<endl;
		
		
	}
	
}
