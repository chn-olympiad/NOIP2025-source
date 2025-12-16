#include<bits/stdc++.h>
using namespace std;
#define ll long long
//#define int ll
const int N=1e5+10;
const int M=1e6+10;
const int mod=1e9+7;
const ll inf=1e18+9;


int n;
ll m;
int a[N];
int b[N];

struct ss{
	int id,op;
	double w;
	bool operator()(const ss &g,const ss &h)const{
		return g.w>h.w;
	}	
};
priority_queue<ss,vector<ss>,ss> q;

ll ans=0;

bool vis[N];

ll k=0;

void solve(){
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		ss e;
		e.id=i;
		
		e.op=0;
		e.w=a[i];
		q.push(e);
		
		e.id=i;
		e.op=1;
		e.w=(a[i]+b[i])/2.0;
		q.push(e);
		if(m%(a[i]+b[i])==0){
			k=max(k,ans+2*(m/(a[i]+b[i])));
		}
	}
	
	
	while(!q.empty()){
		ss e=q.top();
		
		double x=e.w;
		int id=e.id;
		
		if(e.op==1){
			if(m>=x*2){
				m-=x*2;
				ans+=2;
			}
			else{
				q.pop();
			}
		}
		else{
			for(int z=-5;z<=5;z++){
				if((a[id+z]+b[id+z])>0&&(m%(a[id+z]+b[id+z])==0)){
					k=max(k,ans+2*(m/(a[id+z]+b[id+z])));
				}	
			}	
			q.pop();
			if(m>=x){
				m-=x;
				ans++;
				
				for(int z=-5;z<=5;z++){
					if((a[id+z]+b[id+z])>0&&(m%(a[id+z]+b[id+z])==0)){
						k=max(k,ans+2*(m/(a[id+z]+b[id+z])));
					}	
				}
				
				
				ss r;
				r.id=id;
				r.op=0;
				if(vis[id]==0){
					r.w=b[id];
					q.push(r);
					vis[id]=1;
				}
				else{
					r.w=a[id];
					q.push(r);
					vis[id]=0;
				}
			}
			else{
				break;
			}	
		}
	}
	cout<<max(ans,k)<<"\n";
}

signed main(){
	ios::sync_with_stdio(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	solve();
	return 0;
} 

