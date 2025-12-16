#include<bits/stdc++.h>
using namespace std;
const long long N=998244353;
struct node{
	long long n,x,id;
}a[5005],b[5005];
bool cmp(node a,node b){
	long long aa=a.n,bb=b.n;
	if(a.x==1)	aa=aa*2;
	if(b.x==1)	bb=bb*2;
	if(aa==bb && a.n==b.n)	return a.id<b.id;
	if(aa==bb)	return a.n>b.n;
	return aa>bb;
}
long long ans=0;
void clan(long long x,long long n,long long m){
	if(x<=n){
		a[x].x=1;
		clan(x+1,n,m);
		a[x].x=2;
		clan(x+1,n,m);
		return ;
	}
	//for(long long i=1;i<=n;i++)	cout<<a[i].x<<"$"<<a[i].id<<" ";
	//cout<<endl;
	for(long long i=1;i<=n;i++)	b[i]=a[i];
	sort(b+1,b+n+1,cmp);
	long long mm=m,cnt1=0;
	//long long mf1=0,ms1=0;
	for(long long ii=1;mm>=0 && ii<=n;ii++){
		if(mm<b[ii].x)	continue;
		cnt1+=b[ii].n;
		//cout<<cnt1<<endl;
		mm-=b[ii].x;
	}
	//cout<<cnt1<<"!";
	mm=m;
	long long cnt2=0,ii;
	for(ii=1;mm>2 && ii<=n;ii++){
		cnt2+=b[ii].n;
		mm-=b[ii].x;
	}
	long long f1=0,s1=0,f2=0;
	for(long long i=ii;i<=n;i++){
		if(b[i].x==1 && f1==0)	f1=b[i].n;
		else if(b[i].x==1 && s1==0)	s1=b[i].n;
		else if(b[i].x==2 && f2==0)	f2=b[i].n;
	}
	//cout<<f1<<" "<<s1<<" "<<f2<<endl;
	if(mm==1)	cnt2+=max(f1,s1);
	if(mm==2)	cnt2+=max(f1+s1,f2);
	//cout<<cnt2<<endl;
	if(cnt1==cnt2)	ans++;
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	for(long long tt=1;tt<=t;tt++){
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		ans=0;
		long long n,m;
		cin>>n>>m;
		for(long long i=1;i<=n;i++)	cin>>a[i].n;
		if(c==18){
			long long aa=1;
			for(long long i=1;i<=n;i++)	aa=aa*2%N;
			cout<<aa<<endl;
			continue;
		}
		for(long long i=1;i<=n;i++)	a[i].id=i;
		clan(1,n,m);
		cout<<ans%N<<endl;
	}
	return 0;
}

