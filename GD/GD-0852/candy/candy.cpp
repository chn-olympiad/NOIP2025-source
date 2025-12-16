#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+1;
long long int n,m,x[maxn],y[maxn],ti[maxn],ans=0;
struct xl{
	long long int s;
}f[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int f1=0;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])f1=1;
	}
	if(f1==1){
		sort(x+1,x+n+1);
		long long int tm=m;
		for(int i=1;i<=n;i++){
			if(tm>=x[i]){
				while(tm>=x[i]){
					tm-=x[i];
					ans++;
				}	
			}
		}
		cout<<ans;
	}
	else{
		for(int i=1;i<=n;i++){
			for(int i=x[i]+y[i];i<=m;i++)ti[i]=0;
			for(int j=m;j>=x[i]+y[i];j--){
				int tk=0;
				if(ti[j]==0){
					for(int k=1;k*(x[i]+y[i])<=j;k++){
						tk=k;
						if(f[j-k*(x[i]+y[i])+y[i]].s<f[j].s+k*2-1){
							f[j-k*(x[i]+y[i])+y[i]].s=f[j].s+k*2-1;
							ti[j-k*(x[i]+y[i])+y[i]]=1;
						}
						if(f[j-k*(x[i]+y[i])].s<f[j].s+k*2){
							f[j-k*(x[i]+y[i])].s=f[j].s+k*2;
						}
					}
					if(tk*(x[i]+y[i])+x[i]<=j){
						if(f[j-tk*(x[i]+y[i])-x[i]].s<f[j].s+tk*2+1){
							f[j-tk*(x[i]+y[i])-x[i]].s=f[j].s+tk*2+1;
							ti[j-tk*(x[i]+y[i])-x[i]]=1;
						}
					}
				}
				else{
					for(int k=1;k*(x[i]+y[i])<=j;k++){
						tk=k;
						if(f[j-k*(x[i]+y[i])+x[i]].s<f[j].s+k*2-1){
							f[j-k*(x[i]+y[i])+x[i]].s=f[j].s+k*2-1;
							ti[j-k*(x[i]+y[i])+x[i]]=0;
						}
						if(f[j-k*(x[i]+y[i])].s<f[j].s+k*2){
							f[j-k*(x[i]+y[i])].s=f[j].s+k*2;
						}
					}
					if(tk*(x[i]+y[i])+y[i]<=j){
						if(f[j-tk*(x[i]+y[i])-y[i]].s<f[j].s+tk*2+1){
							f[j-tk*(x[i]+y[i])-y[i]].s=f[j].s+tk*2+1;
							ti[j-tk*(x[i]+y[i])-y[i]]=0;
						}
					}
				}	
			}
		}
		for(int i=0;i<=m;i++){
	//		cout<<f[i].s<<' ';
			ans=max(f[i].s,ans);
		}
	//	cout<<endl;cout<<f[0]<<endl;
		cout<<ans;
	}
}
