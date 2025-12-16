#include<bits/stdc++.h>
using namespace std;
const long long ms=998244353;
long long zc,zt,zn,zm,za[5001],da,xh[5001],yj[5001],hf[5001],ls[5001][3],jl[5001],bx;
void px(long long kt,long long jw){
	if(kt==jw){
		return;
	}
	if(kt+1==jw){
		if(yj[kt]*2/hf[kt]<yj[jw]*2/hf[jw]){
			ls[kt][0]=yj[kt];
			yj[kt]=yj[jw];
			yj[jw]=ls[kt][0];
			ls[kt][1]=hf[kt];
			hf[kt]=hf[jw];
			hf[jw]=ls[kt][1];
			ls[kt][2]=xh[kt];
			xh[kt]=xh[jw];
			xh[jw]=ls[kt][2];
		}
		else if(yj[kt]*2/hf[kt]==yj[jw]*2/hf[jw]){
			if(yj[kt]<yj[jw]){
				ls[kt][0]=yj[kt];
				yj[kt]=yj[jw];
				yj[jw]=ls[kt][0];
				ls[kt][1]=hf[kt];
				hf[kt]=hf[jw];
				hf[jw]=ls[kt][1];
				ls[kt][2]=xh[kt];
				xh[kt]=xh[jw];
				xh[jw]=ls[kt][2];
			}
			else if(yj[kt]==yj[jw]&&xh[kt]>xh[jw]){
				ls[kt][0]=yj[kt];
				yj[kt]=yj[jw];
				yj[jw]=ls[kt][0];
				ls[kt][1]=hf[kt];
				hf[kt]=hf[jw];
				hf[jw]=ls[kt][1];
				ls[kt][2]=xh[kt];
				xh[kt]=xh[jw];
				xh[jw]=ls[kt][2];
			}
		}
//cout<<":::::::::"<<endl;
//cout<<kt<<"<->"<<jw<<endl;
//for(long long i=1;i<=zn;i++){
//	cout<<i<<" : "<<yj[i]<<" , "<<hf[i]<<" , "<<xh[i]<<endl;
//}
//cout<<"*********"<<endl;
		return;
	}
	long long zj=(kt+jw)/2,i=kt,j,k=kt;
	j=zj+1;
	px(kt,zj);
	px(zj+1,jw);
	for(;i<=zj&&j<=jw;k++){
		if(yj[i]*2/hf[i]>yj[j]*2/hf[j]){
			ls[k][0]=yj[i];
			ls[k][1]=hf[i];
			ls[k][2]=xh[i];
			i++;
		}
		else if(yj[i]*2/hf[i]>yj[j]*2/hf[j]){
			if(yj[i]>yj[j]){
				ls[k][0]=yj[i];
				ls[k][1]=hf[i];
				ls[k][2]=xh[i];
				i++;
			}
			else if(yj[i]==yj[j]&&xh[i]<xh[j]){
				ls[k][0]=yj[i];
				ls[k][1]=hf[i];
				ls[k][2]=xh[i];
				i++;
			}
			else{
				ls[k][0]=yj[j];
				ls[k][1]=hf[j];
				ls[k][2]=xh[j];
				j++;
			}
		}
		else{
			ls[k][0]=yj[j];
			ls[k][1]=hf[j];
			ls[k][2]=xh[j];
			j++;
		}
	}
//cout<<i<<","<<j<<","<<k<<endl;
	for(;i<=zj;i++,k++){
		ls[k][0]=yj[i];
		ls[k][1]=hf[i];
		ls[k][2]=xh[i];
		i++;
	}
//cout<<i<<","<<j<<","<<k<<","<<zj<<endl;
	for(;j<=jw;j++,k++){
		ls[k][0]=yj[j];
		ls[k][1]=hf[j];
		ls[k][2]=xh[j];
		j++;
	}
//cout<<i<<","<<j<<","<<k<<endl;
	for(i=kt;i<=jw;i++){
		yj[i]=ls[i][0];
		hf[i]=ls[i][1];
		xh[i]=ls[i][2];
//cout<<yj[i]<<":"<<hf[i]<<","<<xh[i]<<endl;
	}
//cout<<":::::::::"<<endl;
//cout<<kt<<"<->"<<jw<<endl;
//for(long long i=1;i<=zn;i++){
//	cout<<i<<" : "<<yj[i]<<" , "<<hf[i]<<" , "<<xh[i]<<endl;
//}
//cout<<"*********"<<endl;
	return;
}
void mj(long long bh){
	if(bh==zn+1){
		for(long long i=1;i<=zn;i++){
			hf[i]=jl[i];
			yj[i]=za[i];
			xh[i]=i;
		}

//for(long long i=1;i<=zn;i++){
//	cout<<i<<" : "<<yj[i]<<" , "<<hf[i]<<" , "<<xh[i]<<endl;
//}
//cout<<"-----------------------------------------------"<<endl;
		px(1,zn);
		long long i=0,ys=zm;
		while(hf[i+1]<=ys){
			ys-=hf[i+1];
			i++;
		}
		if(i!=0&&i+2<=zm){
			if(hf[i+1]==2&&hf[i+2]==1&&ys==1&&yj[i]+yj[i+2]<yj[i+1]){
				bx++;
			}
		}
//for(long long i=1;i<=zn;i++){
//	cout<<i<<" : "<<yj[i]<<" , "<<hf[i]<<" , "<<xh[i]<<endl;
//}
//cout<<"========================================================"<<endl;
		return;
	}
	jl[bh]=1;
	mj(bh+1);
	jl[bh]=2;
	mj(bh+1);
	return;
}
void cl(){
	cin>>zn>>zm;
	for(long long i=1;i<=zn;i++){
		cin>>za[i];
	}
	da=1;
	for(long long i=1;i<=zn;i++){
		da*=2;
		da%=ms;
	}
	bx=0;
	if(zc<=5){
		mj(1);
		if(da<bx){
			da+=ms;
		}
		cout<<da-bx<<endl;
		return;
	}
	if(zc==18){
		cout<<da<<endl;
	}
//	else if((7<=zc&&zc<=9)||(19<=zc&&zc<=20)){
//		
//	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>zc>>zt;
	for(long long i=1;i<=zt;i++){
		cl();
	}
	return 0;
}
