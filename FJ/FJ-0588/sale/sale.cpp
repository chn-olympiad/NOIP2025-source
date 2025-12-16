#include<bits/stdc++.h>
using namespace std;
int  n,m;
long long maxx;
int a[100005];
int b[100005];
long long op[100005];
bool cmp(int x,int y){
	return x>y;
}
int op2( ){
	op[0]=1;
	for(int i=1;i<=1000;i++)
	op[i]=(op[i-1]*2)%998244353;
	return 0;
}
int init(){
	for(int i=2;i<=100000;i++){
		for(int k=2;k<=sqrt(i);k++)
		if(i%k==0){b[i]=1;break;}
		b[i]=!b[i];
	}
	return 0;
}
int afC(int l,int r){
	if(l==1)return r;
	int pts=0,stop=0;
	for(int i=l;i>=1;i--)
	if(b[i]){pts=i;break;}
	int zj=r-l+1;
	for(int i=zj;i<=r;i++)
	if(i%pts==0){stop=i;break;}
	long long ans=1;
	int cnt=stop,cnt2=pts;
	do{
		ans=ans*(cnt/cnt2)%998244353;
		if(cnt==r)cnt=zj;else cnt++;
		if(cnt2==l)cnt2=1;else cnt2++;
	}
    while(cnt!=stop);
    return ans;
}
void C(int l,int r){
	long long anss=0;
	for(int i=1;i<=l;i++){
		anss=(anss+afC(i,r))%998244353;
		cout<<anss<<"  ";
	}
	printf("%lld\n",anss);
}
int id1(){
	int l;
	long long ans=0;
	for(l=2;a[l]>a[1]/2;l++){
		for(int r=l+1;r<=n;r++){
	  	if(a[l]+a[r]>=a[1])
	  	ans=(ans+op[n-r])%998244353;
	  }
	}
	  ans+=(n-l+2);
	for(;l<n;l++)
	 for(int r=l+1;r<=n;r++){
	 	ans=(ans+op[n-r])%998244353;
	 }
	 ans=(ans+op[n-1])%998244353;
	 printf("%lld\n",ans);
}
int id2(){
	long long ans=0;
	for(int l=1;l<=n;l++){
		for(int r=l+1;r<=n;r++){
	  	ans=(ans+op[n-r])%998244353;
	  }
	}
	 printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	op2(); 
	int t,id;
	scanf("%d%d",&id,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
		sort(a+1,a+n+1,cmp);
		if(id>=7&&id<=9||id==14||id==15)id1();
		else if(id==18){
			printf("%lld\n",op[n]);
		}
		else if(id>=19&&id<=20||id>=10&&id<=12){
			if(m>n)C(m-n-1,n);
			else if(m<=n)afC(m,n);
		}
		/*
		if(m>=n){
			C(n,m-n,0);
		}
		else if(m<n){
		   int l=m,r=m;
		   for(;a[m]==a[l-1];l--);
		   for(;a[m]==a[r+1];r++);
		   int ch=m-l+1,all=r-l+1;
		   C(all,ch,all-ch+n-r);
		}
		*/
	}
	return 0;
} 
