#include <bits/stdc++.h>
using namespace std;
int n,x[100005][3],jishu[100005],gm=1000000001,cd=0,sf=0,jilu=0,zx,z;
double pj=10000001,bj=10000001;
long long m;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i][1]>>x[i][2];
		jishu[i]=1;
		int bj=pj*2;
		pj=min(x[i][1]+x[i][2],bj);
		pj=pj/2;
		if(pj==((x[i][1]+x[i][2])/2)){
			zx=i;
		}else{
			zx=i-1;
		}
	}
	for(int i=1;i>0;i++){
		if(m==0 ){
			break;
		}
		for(int j=1;j<=n;j++){
			if(jishu[j]==1){
				gm=min(x[j][1],gm);
				if(gm==x[j][1]){
					jilu=j;
				}
				if(gm<=m){
					sf++;
				}
			}
			else {
				gm=min(x[j][2],gm);
				if(gm==x[j][2]){
					jilu=j;
				}
				if(gm<=m){
					sf++;
				}
			}
		}
		if(gm>pj && m>=x[zx][jishu[zx]]){
			jilu=zx;
			gm=x[zx][jishu[zx]];
		}
		if(gm==x[jilu][1]){
			jishu[jilu]=2;
		}else if(gm==x[jilu][2]){
			jishu[jilu]=1;
		}
		if(sf==0){
			break;
		}

		m=m-gm;
		cd++;
		gm=1000000001;
		sf=0;
	}
	cout<<cd;
	return 0;
}
