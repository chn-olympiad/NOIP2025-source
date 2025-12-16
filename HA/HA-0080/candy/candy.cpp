#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
long long m,ans=0,t,num;
int n,j,k;
bool flaga=true,flagb=true;
struct node{
	int x,y,sum;
}a[maxn];
bool cmp1(node c,node d){
	return c.sum<d.sum;
}
bool cmp2(node c,node d){
	return c.x<d.x;
}
int read(){
	int x=0;
	char ch=0;
	while(ch<'0' || ch>'9'){
		ch=getchar();
	}
	while('0'<=ch && ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	scanf("%lld",&m);
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		a[i].sum=a[i].x+a[i].y;
		if(a[i].x!=a[i].y) flaga=false;
		if(a[i].x<a[i].y) flagb=false;
	}
	if(flaga){
		sort(a+1,a+1+n,cmp1);
		t=(long long)a[1].x;
		ans=m/t;
		printf("%lld",ans);
		return 0;
	}
	if(flagb){
		sort(a+1,a+1+n,cmp1);
		t=(long long)a[1].sum;
		num=m/t;
		ans+=num*2;
		m-=num*t;
		sort(a+1,a+1+n,cmp2);
		j=1;
		while(j<=n && a[j].x<=m){
			ans++;
			m-=a[j].x;
			j++;
		}
		printf("%lld",ans);
		return 0;
	}
	sort(a+1,a+1+n,cmp1);
	t=(long long)a[1].sum;
	num=m/t;
	ans+=num*2;
	m-=num*t;
	sort(a+1,a+1+n,cmp2);
	j=1;
	k=n;
	while(true){
		while(j<=k && a[j].x<=m){
			ans++;
			m-=a[j].x;
			j++;
		}
		while(a[k].x+a[k-1].x>=t && k-1>=j){
			k--;
		}
		if(k-1<j) break;
		m+=t-a[k].x-a[k-1].x;
		k-=2;
	}
	/*
	while(j<=n && a[j].x<=m){
		ans++;
		m-=a[j].x;
		j++;
	}
	while(a[j].x+a[j+1].x<t && j+1<=n){
		m+=t-a[j].x-a[j+1].x;
		j+=2;
	}
	while(j<=n && a[j].x<=m){
		ans++;
		m-=a[j].x;
		j++;
	}*/
	printf("%lld",ans);
	return 0;
}
