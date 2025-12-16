#include<bits/stdc++.h>
using namespace std;
long long zn,zm,zx[100011],zy[100011],zxa,zxh,dy[100011],ls[100011],sy,zl,ql,da,hf;
void px(long long kt,long long jw){
	if(kt==jw){
		return;
	}
	if(kt+1==jw){
		if(dy[kt]>dy[jw]){
			ls[kt]=dy[kt];
			dy[kt]=dy[jw];
			dy[jw]=ls[kt];
		}
		return;
	}
	long long zj=(kt+jw)/2,i=kt,j,k=kt;
	j=zj+1;
	px(kt,zj);
	px(zj+1,jw);
	for(;i<=zj&&j<=jw;k++){
		if(dy[i]<dy[j]){
			ls[k]=dy[i];
			i++;
		}
		else{
			ls[k]=dy[j];
			j++;
		}
	}
	for(;i<=zj;i++,k++){
		ls[k]=dy[i];
	}
	for(;j<=jw;j++,k++){
		ls[k]=dy[j];
	}
	for(i=kt;i<=jw;i++){
		dy[i]=ls[i];
	}
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>zn>>zm;
	for(long long i=1;i<=zn;i++){
		cin>>zx[i]>>zy[i];
	}
	zxa=4000000000000000000;
	zxh=0;
	for(long long i=1;i<=zn;i++){
		if(zx[i]+zy[i]<zxa){
			zxa=zx[i]+zy[i];
			zxh=i;
		}
	}
	for(long long i=1;i<=zn;i++){
		dy[i]=zx[i];
	}
	dy[zxh]=4000000000000000000;
	px(1,zn);
//for(long long i=1;i<=zn;i++){
//	cout<<dy[i]<<endl;
//}
	sy=zm;
	zl=(sy/zxa)*2;
	hf+=(zl/2)*zxa;
	sy-=(zl/2)*zxa;
	if(sy>=zx[zxh]){
		zl++;
		sy-=zx[zxh];
	}
//cout<<zl<<"==="<<endl;
	da=max(da,zl+ql);
	for(long long i=1;i<=zn&&zl>=1&&dy[i]<zxa;){
		if(zl%2==0){
			sy+=zy[zxh];
			hf-=zy[zxh];
		}
		else{
			sy+=zx[zxh];
			hf-=zx[zxh];
		}
		zl--;
		while(sy>=dy[i]){
			ql++;
			sy-=dy[i];
			i++;
			da=max(da,zl+ql);
		}
//if(i%10000==0){
//	cout<<i<<endl;
//}
//cout<<zl<<"   "<<sy<<"   "<<ql<<endl;
	}
	cout<<da<<endl;
//cout<<qwer<<"-->"<<tyui<<endl;
	return 0;
}
