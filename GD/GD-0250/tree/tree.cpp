#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
const ll N=8010;
struct dot{
	ll id,fa,val,dpt;
	vector<ll> son;
}p[N];
ll c,t,n,m,indpt,ans;


int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(p,0,sizeof(p));
		p[1].id=1;
		ans=indpt=p[1].dpt=0;
		for(int i=2;i<=n;i++){
			p[i].id=i;
			cin>>c;
			p[c].son.pb(i);
			p[i].fa=c;
			p[i].dpt=p[c].dpt+1;
			indpt=max(indpt,p[i].dpt);
		}
		for(int i=indpt;i>=0;i--){
			for(int j=1;j<=n;j++){
				if(p[j].dpt!=i) continue;
				if(p[j].son.size()==0){
					p[j].val=p[ p[j].fa ].val;
					p[ p[j].fa ].val++;
					if(p[j].val==0) ans++;
				}
				else{
					p[j].val=0;
					for(int x=0;x<p[j].son.size();x++){
						ll t1=p[j].son[x];
						p[j].val=max(p[j].val,p[t1].val);
					}
					p[j].val++;
					ans+=p[j].val+1;
				}
			}
		}
		cout<<ans<<endl;
	}
	
	
	
	return 0;
} 
//没想到这就退役了
//what can i say 
//AFO 
