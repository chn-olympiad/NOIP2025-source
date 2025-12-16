#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,inf=1e18+10;
int n,m,x[N],y[N],sum;
bool p[N],A=1,B=1;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]){
			A=0;
		}
		if(x[i]<y[i]){
			B=0;
		}
	}
	if(A){
		int minn=inf;
		for(int i=1;i<=n;i++){
			minn=min(minn,x[i]);
		}
		sum+=m/minn;
	}else if(B){
		int sm[N],minn=inf,minx=inf;
		for(int i=1;i<=n;i++){
			sm[i]=x[i]+y[i];
			minn=min(minn,sm[i]);
		}
		sum+=m/minn*2;
		m%=minn;
		if(m>=minx){
			sum++;
		}
	}else{
		int x1[N],sm[N],minn=inf;
		for(int i=1;i<=n;i++){
			sm[i]=x[i]+y[i];
			
			minn=min(minn,sm[i]);
			x1[i]=x[i];
		}
		sort(x1+1,x1+n+1);
		for(int i=1;i<=n;i++){
			if(x1[i]<((float)minn/2)){
				sum++; 
				m-=x1[i];
				x1[i]=inf;
			}else{
				break;
			}
		}
		sort(x1+1,x1+n+1);
		sum+=m/minn*2;
		m%=minn;
		if(m>=x1[1]){
			sum++;
		}
		
	}
	cout<<sum;
	return 0;
}
