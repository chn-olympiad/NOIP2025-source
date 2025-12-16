#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+5;
const long long M=1e18+5;
struct H{
	long long a,f=0,s,b;
}a[N];
bool cmp1(H a,H b){
	return a.a<b.a;
}
bool cmp2(H a,H b){
	return a.s<b.s;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	long long mi=M;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		a[i].s=a[i].a+a[i].b;
		mi=min(mi,a[i].s);
	}
	//cout<<mi<<endl<<endl;
	sort(a+1,a+n+1,cmp1);
	long long sm=0,l=1,cnt=0;
	//cout<<mi<<endl;
	while(a[l].a<=mi/2 and sm<=m and l<=n){
		sm+=a[l].a;
		a[l].f=1;
		//cout<<sm<<endl;
		cnt++;
		l++;
	}
	sort(a+1,a+n+1,cmp2);
	/*
	for(int i=1;i<=n;i++){
		cout<<a[i].a<<' '<<a[i].s<<endl;
	}
	*/
	while(sm<=m){
		sm+=a[1].s;
		cnt+=2;
		//cout<<cnt<<' '<<sm<<endl;
	}
	//cout<<a[1].f<<' '<<a[1].a<<' '<<a[1].b<<endl;
	if(sm>m){
		if(a[1].f==1){
			sm-=a[1].b;
			cnt--;
			if(sm>m){
				sm-=a[1].a;
				cnt--;
			}
		}
		else{
			sm-=a[1].a;
			cnt--;
			if(sm>m){
				sm-=a[1].b;
				cnt--;
			}
		}
	}
	cout<<cnt;
	return 0;
}
