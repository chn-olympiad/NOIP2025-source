#include<bits/stdc++.h>
using namespace std;
const int N=5010,MOD=998244353;
int ccc,T,n,m;
int a[N],pre[N],nxt[N];
int ans=0;
struct node{
	int vis;
	double x;
}b[N],c[N];

void csh(){
	ans=0;
}
bool cmp(node x,node y){
	return x.x>y.x;
}
void Dfs(int cur){
	if(cur>n){
		for(int i=1;i<=n;i++){
			b[i].x=c[i].x;
			b[i].vis=c[i].vis;
		}
		sort(b+1,b+n+1,cmp);
		int w=m;
		for(int i=1;i<=n;i++){
			if(b[i].vis==1) pre[i]=i;
			else pre[i]=pre[i-1];
			//cout<<b[i].x<<" "<<b[i].vis<<"\n";
		}
		//cout<<"\n";
		for(int i=n;i>=1;i--){
			if(b[i].vis==1) nxt[i]=i;
			else nxt[i]=nxt[i+1];
			//cout<<i<<": "<<pre[i]<<" "<<nxt[i]<<"\n";
		}
		//cout<<"\n";
		for(int i=1;i<=n;i++){
			//cout<<i<<" "<<w<<"\n";
			if(w>=b[i].vis){
				w-=b[i].vis;
				//cout<<"hh";
			}else if(w==0){
				ans++;
				//cout<<"ww";
				break;
			}else{
				//	cout<<"OK";
				if(pre[i]!=0 && nxt[i]!=0 && b[pre[i]].x+b[nxt[i]].x<b[i].x*2){
					break;
				}else{
					ans++;
					break;
				}
			}
		}
		ans%=MOD;
		return ;
	}
	c[cur].vis=1;
	c[cur].x=a[cur];
	Dfs(cur+1);
	c[cur].vis=2;
	c[cur].x/=2.0;
	Dfs(cur+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>ccc>>T;
	while(T--){
		cin>>n>>m;
		csh();
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		Dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
