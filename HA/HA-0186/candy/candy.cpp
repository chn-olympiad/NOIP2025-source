#include<bits/stdc++.h>
using namespace std;
const int maxn=100010;
long long x[maxn],y[maxn],sum[maxn],ww,xx=0,total=0;
int ffind,n;
long long minn=2000000001;
long long www=2000000001;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&ww);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		sum[i]=x[i]+y[i];
		if(sum[i]<www||(sum[i]==www&&x[i]>xx)){
			www=sum[i];
			ffind=i;
			xx=x[i];
		}
	}
	
	x[ffind]=2000000001;
	x[0]=2000000001;
	sort(x+1,x+n+1);	
	int pp=0;
	for(int i=1;i<=n;i+=2)
	{if(x[i]+x[i+1]<sum[ffind]&&ww>=x[i]+x[i+1]){
		total+=2;
		ww=ww-x[i]-x[i+1];
	}
	else{
	  pp=i;break;}
	}
	if(x[pp]*2>=sum[ffind]&&pp!=1)pp--,ww+=x[pp],total--;
	long long hh=ww/sum[ffind];
	ww-=hh*sum[ffind];
	total+=hh*2;
	if(xx<=y[ffind]){
	if(ww>=x[pp])ww-=x[pp],total++;
	if(ww>=xx)total++;
	}
	else{
	if(ww>=x[pp])ww-=x[pp],total++;
	if(ww>=x[pp+1])ww-=x[pp+1],total++;
	if(ww>=xx)total++;
	}
	cout<<total;
	return 0;
} 
