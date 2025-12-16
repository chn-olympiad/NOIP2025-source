#include <bits/stdc++.h>
#define ll long long 
using namespace std;
const int M=1e5+5;
struct no{
	ll x,y,t;
	int id;
}b[M];
int n;
ll m,ans=0,an2=0;
bool cmp(no a,no b){
	return a.t<b.t;
}
bool cmp2(no a,no b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&b[i].x,&b[i].y);
		b[i].t=b[i].x+b[i].y;
		b[i].id=i;
	}
	sort(b+1,b+1+n,cmp);
	ll tt=b[1].t,x=b[1].x,y=b[1].y,cnt,id=b[1].id;
	cnt=m/tt;
	m=m-tt*cnt;
	ans=cnt*2;
	sort(b+1,b+1+n,cmp2);
	int i=1,j=0;
	while(1){
		if(m>=b[i].x)ans++,m=m-b[i].x,i++;
		else break;
	}
	an2=ans;
	ll sum=1,tmp=0,cn=cnt*2;
	while(sum<=cn&&sum<=300){
		an2--;
		if(j==0)m+=y,j=1;
		else m+=x,j=0;
		while(1){
			if(m>=b[i].x&&i!=id)an2++,m=m-b[i].x,i++;
			else break;
			if(i>n)break;
		}
		if(i>n)break;
		tmp=max(tmp,an2);
		sum++;
	}
	printf("%lld",max(tmp,ans));
	
	return 0;
}
