#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
struct A{
	int id1;
	int x;
	int y;
	long long ans;
	double ar;
}k[N];
struct B{
	int id2;
	int u;
}e[N];
long long m,h;
long long law;
bool cmp(A a,A b){
	return a.ar<b.ar;
}
bool asdf(A a,A b){
	return a.x<b.x;
}
bool coo(B a,B b){
	return a.u<b.u;
}
long long sum[N],sumq[N];
long long flag=1;
long long s;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	h=m;
	long long as=m;
	for(int i=1;i<=n;i++){
		k[i].id1=i;
		e[i].id2=i;
		cin>>k[i].x>>k[i].y;
		if(k[i].x!=k[i].y) flag=0;
		e[i].u=k[i].x;
		k[i].ar=((k[i].x+k[i].y)*1.0)/2;
		if(m%(k[i].x+k[i].y)==0){
			k[i].ans=2*m/(k[i].x+k[i].y);
		}
		else {
			k[i].ans=m/(k[i].x+k[i].y);
			k[i].ans*=2;
		}
	}
	if(flag){
		sort(k+1,k+n+1,asdf);
		cout<<m/k[1].x;
		return 0;
	}
	sort(k+1,k+n+1,cmp);
	sort(e+1,e+n+1,coo);
	m=as;
	int cnt=1;
	for(int i=1;i<=n;i++){
			sum[cnt]=sum[cnt-1]+e[i].u;
			cnt++;
	}
	int cnt2=1;
	for(int i=1;i<=n;i++){
		if(e[i].id2!=k[1].id1){
			sumq[cnt2]=sumq[cnt2-1]+e[i].u;
			cnt2++;
		}
	}
	int wer=k[1].x+k[1].y;
	for(int i=2;i<cnt2;i++){
		if(sumq[i]<=wer&&sumq[i+1]>wer){
			s=(m-sumq[i])/wer;
			h=m-sumq[i];
			s*=2;
			k[1].ans=i+s;
			law=i;
		}
		else if(i==cnt2-1&&sumq[i]<=wer){
			s=(m-sumq[i])/wer;
			h=m-sumq[i];
			s*=2;
			k[1].ans=i+s;
			law=i;
		}
	}
	int yu=h%int(k[1].ar*2);
	if(yu!=0){
		if(k[1].x<=yu){
			yu-=k[1].x;
			k[1].ans++;
		}
		for(int i=law+1;i<cnt2;i++){
			if(e[i].u<=yu){
				yu-=e[i].u;
				k[1].ans++;
			}
		}
	}
	cout<<k[1].ans<<endl;
	return 0;
}