#include<bits/stdc++.h>
using namespace std;
long long n,m,num,miny=2000000005,a[100001],x;
bool cmp(long long p,long long q){
	return p<q;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i]>>x;
		miny=min(miny,x+a[i]);
	}
	sort(a+1,a+n+1,cmp);
	for(long long i=0;i<=n;i++){
		if(m>=a[i]){	
			num=max(num,(m-a[i])/miny*2+i);
			m-=a[i];
		}
	}
	cout<<num;
}
