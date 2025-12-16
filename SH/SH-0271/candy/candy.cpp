#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100009]={},b[100009]={},c[100009]={},maxn=0;
long long d[100009]={},e[100009]={},s=0,t=0,r=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		if(i==0) maxn=c[i];
		if(maxn>c[i]) maxn=c[i]; 
	}
	for(int i=0;i<n;i++){
		if(2*a[i]<maxn) d[s++]=a[i];
		else if(2*a[i]==maxn) t++;
		else if(2*a[i]>maxn) e[r++]=a[i];
	}
	__int128 cnt=0;
	for(int i=0;i<s;i++){
		cnt+=d[i];
	}
	if(cnt>m){
		__int128 cnt1=0;
		int i=0;
		sort(d,d+s);
		while(cnt1+d[i]<=m){
			cnt1+=d[i];
			i++;
		}
		return 0;
	}
	long long maxa=d[0],maxb=e[0];
	for(int i=1;i<s;i++){
		if(d[i]>maxa) maxa=d[i];
	}
	for(int i=1;i<r;i++){
		if(e[i]<maxb) maxb=e[i];
	}
	m-=cnt;
	long long k=0;
	if(t!=0){
		cout<<m/(maxn/2)+s;
		return 0;
	}
	k=m/maxn*2+s;
	m%=maxn;
	long long o=maxa+maxb;
	if(m+maxa>=maxn&&o>maxn) k+=1;
	else if(m>=maxb) k+=1;
	cout<<k;
	return 0;
}
