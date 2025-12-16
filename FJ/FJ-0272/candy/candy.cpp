#include<bits/stdc++.h>
//#define long long long long
using namespace std;
const int MAXN=100000+5;
void read(long long &x){
	char ch;long long w=1,s=0;
	ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=getchar();
	}
	x=w*s;
	return;
}
bool cmp(long long a,long long b){
	return a<b;
}
//priority_queue<long long,vector<long long>> p;
int main(){
	freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	long long n,m;
	long long a[MAXN],minn=10000000000;//,b[MAXN]
	read(n),read(m);
	for(int i=1;i<=n;++i){
		long long c,d;
		read(c),read(d);
		a[i]=c;
		minn=min(c+d,minn);
	}
	sort(a+1,a+1+n,cmp);
	long long ans;
	ans=m/minn*2;
	long long ansm=ans,t=minn*ans/2,sum=ans;
	//cout<<n;
	for(int i=1;i<=n;++i){
		long long now=a[i];
		if(now<minn){
		if(t+now>m&&ans>0){
			ans-=2;
			t-=minn;
			sum-=2;
		}
		if(ans==0&&t+now>m){
			ansm=max(sum,ansm);
			break;
		}
		t+=now;
		sum++;	
		}
		ansm=max(ansm,sum);
	}
	cout<<ansm<<endl;
	return 0;
}
