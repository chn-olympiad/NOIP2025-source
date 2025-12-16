#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct candy{
	long long a;
	long long b;
	long long c;
	bool d=false;
}c[100005];
bool solveA(){
	for(int i=1;i<=n;i++){
		if(c[i].a!=c[i].b)return false;
	}
	return true;
}
bool solveB(){
	for(int i=1;i<=n;i++){
		if(c[i].a<c[i].b)return false;
	}
	return true;
}
int cnt=0;
bool cmp1(candy a,candy b){
	return a.a<=b.a;
}
bool cmp2(candy a,candy b){
	return a.c<=b.c;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].a>>c[i].b;
		c[i].c=c[i].a+c[i].b;
	}
	if(solveA()){
		sort(c,c+n+1,cmp1);
		cnt=m/c[1].a;
		cout<<cnt;
	}
	else{
		if(solveB()){
			sort(c,c+n+1,cmp2);
			cnt=m/c[1].c*2;
			m=m%c[1].c;
			if(m){
				sort(c,c+n+1,cmp1);
				for(int i=1;i<=n;i++){
					if(m>=c[i].a){
						cnt++;
						m-=c[i].a;
					}
					else{
						break;
					}
				}
			}
			cout<<cnt;
		}
		else{
			sort(c,c+n+1,cmp2);
			cnt=m/c[1].c*2;
			m=m%c[1].c;
			if(m){
				sort(c,c+n+1,cmp1);
				for(int i=1;i<=n;i++){
					if(m>=c[i].a){
						cnt++;
						m-=c[i].a;
					}
					else{
						break;
					}
				}
			}
			cout<<cnt;
		}
	}
	return 0;
}
