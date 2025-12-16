#include<bits/stdc++.h>
using namespace std;
int x[1000100],y[1000100];
int main(){
	//c6
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	int n,m,mt=INT_MAX,mf=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		int sumh=x[i]+y[i];
		if(mt>sumh){
			mt=sumh;mf=i;
		}		
	}
//	int xif=INT_MIN;
//	for(int i=1;i<=n;i++){
//		if(x[i]+y[i]==mt){
//			//cyyyyyy
//			if(xif>x[i]){
//				xif=x[i];
//				mf=i;
//			}
//		}
//	}	
	int ans=(m/mt)*2;
	int og=(m/mt)*2;
	m=m%mt;
	int nj;
	if(m-x[mf]>=0) {
		nj=1;
		ans++;
		og++;
		m-=x[mf];
	}
	else nj=2;	
//	cout<<ans<<endl;
	for(int i=1;i<=n;i++){
		if(i==mf) continue;
		if(x[i]<=m){
			ans++;
			m-=x[i];
		} 
		else{
			if(og>0){
				int bjz;
				if(nj==1){
					bjz=x[mf];
				}
				else if(nj==2){
					bjz=y[mf];
				}
				int gkl;
				if(og>=2)gkl=max(x[mf],y[mf]);
				else gkl=x[mf];
				if(bjz>x[i]){
//					if(x[i]>)
					og--;
					m=m+bjz-x[i];
					if(nj==1)nj=2;
					else nj=1;
				}
			}
		}
	}
	ans+=m/mt;
	m=m%mt;
	if(nj==1){
		if(m>=y[mf]){
			ans++;
		}
	}
	else if(nj==2){
		if(m>=x[mf]){
			ans++;
		}
	}
	cout<<ans<<endl;
	return 0;
}
/*
3 15
1 7
2 3
3 1



*/
