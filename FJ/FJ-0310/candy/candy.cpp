#include <bits/stdc++.h>
using namespace std;
int n,x[100010],y[100010],tot=2e9+1e8,p,o=1;
long long ans,m; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    	scanf("%d%d",&x[i],&y[i]);
    	if(x[i]!=y[i]) o=0;
    	if( (x[i]+y[i]) <=tot ){
    		tot=x[i]+y[i];
    		p=i;
		}
	} 
	if(o==1){
		cout<<m/x[p];
	}
	else{
	for(int i=1;i<=n;i++){
		if(i==p) continue;
		else{
			if(x[i]<x[p] || x[i]<y[p]){
				ans++;
				m-=x[i];
			}
		}
	}
	int a=m/tot,b=m%tot;
	ans+=a*2;
	if(b>=x[p]) ans++;
	cout<<ans;
    }  
	return 0;
}
