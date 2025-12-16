#include <iostream>
#include <cstdio>
#include <vector>
#include <queue>
#include <algorithm>
#define i64 long long 

using namespace std;

struct nd{
	int id;
	double kk;
	bool ww;
};
const int MXN=5005;
int n,c,m;
i64 cd[MXN];
nd fcd[MXN*2];
bool v[MXN][2];
i64 cnt;

bool cmp(nd x,nd y){
	if(x.kk==y.kk) return cd[x.id]>cd[y.id];
	return x.kk>y.kk;
}

int main(){
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			cin>>cd[i];	
			fcd[i*2-1]={i,cd[i]*1.0,0};
			fcd[i*2]={i,cd[i]*1.0/2,1};
		}
		sort(fcd+1,fcd+1+n*2,cmp);
		//for(int i=1;i<=n*2;i++) cout<<fcd[i].id<<" "<<fcd[i].kk<<" "<<fcd[i].ww+1<<endl;
		cnt=0;
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++) v[j][0]=v[j][1]=0;
			for(int j=1;j<=n;j++) {
				v[j][((1<<(j-1))&i)!=0]=1;
				//cout<<j<<":"<<(((1<<(j-1))&i)!=0)<<" ";
			}
			//cout<<endl;
			//for(int j=1;j<=n;j++) cout<<j<<":"<<v[j][0]<<","<<v[j][1]<<" ";cout<<endl;
			i64 nm=m;
			i64 mxm=0;
			bool f=0;
			bool ff=1,f1=0;
			i64 sum=0;
			i64 tf=0;
			for(int j=1;j<=n*2;j++){
				int hid=fcd[j].id;
				bool hop=fcd[j].ww;
				if(v[hid][hop]==0) continue;
				//cout<<hid<<","<<hop<<"("<<nm<<")"<<" ";
				if(f){
					if(hop) mxm=max(mxm,cd[hid]);
					else {
						nm-=1;
						sum+=cd[hid];
						i64 tmp=tf+cd[hid];
						if(tmp<mxm) ff=0;
						break;
					}
				}else{
					if(nm<(1+hop)) continue;
					nm-=(1+hop);
					sum+=cd[hid];
					//cout<<nm<<endl;
					if(nm==0) break;	
					if(nm==1){
						if(hop){
							f1=1;
							break;
						}
						f=1;
						tf=cd[hid];
					}
				}	
			}
			if(nm) if(f1==0&&tf<mxm) ff=0;
			if(ff) {
				cnt++;
				//for(int j=1;j<=n;j++) cout<<j<<":"<<(((1<<(j-1))&i)!=0)+1<<" ";cout<<endl;
			}
			//cout<<nm<<" "<<sum;cout<<endl;
		}
		cout<<cnt<<endl;
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
