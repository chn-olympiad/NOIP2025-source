#include<iostream>
#include<algorithm>
using namespace std;
#define long long ll
#define INF 2e9+7
int x[100005],y[100005];
int ans=0;
bool sjg=1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int smin=INF;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		int s=x[i]+y[i];
		smin=min(smin,s);
		if(x[i]!=y[i])sjg=0;
	}
	sort(x+1,x+n+1);
	if(sjg==1){
		int g=x[1];
		int rub=m%g;
		ans=(m-rub)/g;
		cout<<ans<<endl;
	}
	else{
		int mleft=m%smin;
		int g=x[1];
		ans=(m-mleft)*2/smin;
		if(mleft>=g){
			int step=0;
			while(mleft>0){
				step++;
				if(mleft-x[step]>=0){
					mleft-=x[step];
					ans++;
				}
				else break;
			}
		}
		cout<<ans<<endl;	
	}
	return 0;
}
