#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5,M=2e9+5;
int n,m;
int A=0,B=0;
int mn=M,iu=0,ix=-1,iy=-1;//ix x> //iy y>
int x[N],y[N];// x ji  // y ou
int f[N];//pan duan ji ou
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		f[i]=1;
	}
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]==y[i]){
			A++;
		}
		if(x[i]>=y[i]){
			B++;
		}
		if(mn>x[i]+y[i]){
			mn=min(x[i]+y[i],mn);
			iu=i;
		}	
		if(mn==x[i]+y[i]){
			if(x[i]>y[i]){
				ix=i;
			}
			else if(x[i]<y[i]){
				iy=i;
			}
		}
	}
	if(A==n){
		int ans=0;
		ans=m/x[iu];
		cout<<ans<<endl;
		return 0;
	}
	if(B==n){
		
	}
	if(1){
		int ans=0;
		for(int i=1;i<=n;i++){			
			if(x[i]<(x[iu]+y[iu])/2+1&&m-x[i]>=0){
				m-=x[i];
				ans++;
				f[i]=0;
			}
		}
		int h=0;	
		ans+=(m/mn)*2;
		h=m/mn;
		m-=h*mn;
		for(int i=1;i<=n;i++){
			if(f[i]==1){
				if(m-x[i]>=0){
					m-=x[i];
					ans++;
					f[i]=0;
				}
			}
			else if(f[i]==0){
				if(m-y[i]>=0){
					m-=y[i];
					ans++;
					f[i]=1;
				}
			}
		}	
		cout<<ans<<endl;
		return 0;
	}
	return 0;
}
