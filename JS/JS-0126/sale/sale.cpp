#include<bits/stdc++.h>
#define ll long long
#define lc id<<1
#define rc id<<1|1
using namespace std;
const int maxn=1e6+10,p=998244353;
int c,t;
struct node{
	float w;
	int id;
};
ll n,m,a[maxn],w[maxn],mm=0,x=0,z=0;
node v[maxn];
bool cmp(node x,node y){
	if(x.w==y.w){
		if(a[x.id]==a[y.id]) return x.id<y.id;
		else return a[x.id]>a[y.id];
	}else return x.w>y.w;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if((c>=7&&c<=9)||(c>=14&&c<=15)){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+n+1);
			
		}
		return 0;
	}else if((c==19)||(c==20)||(c>=10&&c<=12)){
		
		return 0;
	}else if(c==18){
		                                                                                                                                                              
		return 0;
	}
	while(t--){
		ll ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<(1<<n);i++){
			mm=0;x=0;z=0;
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1))){
					w[j]=2;
				}else{
					w[j]=1;
				}
				v[j].w=a[j]*1.0/w[j];
				v[j].id=j;
			}
			sort(v+1,v+n+1,cmp);
			for(int j=1;j<=n;j++){
				if(w[v[j].id]==1) mm+=1;
				else mm+=2;
				if(m-mm==1&&w[v[j+1].id]==2){
					x=j;
					break;
				}
				if(m-mm<0){
					break;
				}
			}
			if(x==0){
				ans++;
				continue;
			}
			if(a[v[x+1].id]<=a[v[x].id]+a[v[x-1].id]){
				ans++;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
