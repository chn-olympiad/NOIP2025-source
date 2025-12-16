#include<bits/stdc++.h>

using namespace std;
template<class T>void read(T &x){
	x=0;
	char c;
	int flag=0;
	while(!isdigit(c=getchar()))if(c=='-')flag=1;
	x=c-'0';
	while(isdigit(c=getchar()))x=x*10+c-'0';
	if(flag)x=-x;
	return;
}
const int N=1e5+5;
int a[N],ql[N],qr[N];unsigned long long an[1100][1100];long long s[N],v[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]);s[i]=s[i-1]+a[i];
	}
	read(q);
	int L=n,R=1;
	for(int i=1;i<=q;i++){
		read(ql[i]);read(qr[i]);
		L=min(L,ql[i]);
		R=max(R,qr[i]);
	}
	for(int j=L;j<=R;j++)v[j]=-2e18;
	for(int i=1;i<=n;i++){
		//cout<<i<<"^^^^^^^^^^^^^\n";
		for(int j=L;j<=R;j++){
			//cout<<j<<endl;
			for(int l=i-j+1;l<=i;l++){
				int r=l+j-1;
				if(l<1||r>n)continue;
				v[j]=max(v[j],s[r]-s[l-1]);
				//cout<<l<<" "<<r<<endl;
			}
		}
		long long maxn=-2e18;
		for(int j=L;j<=R;j++){
			maxn=-2e18;
			for(int k=j;k<=R;k++){
				maxn=max(maxn,v[k]);
				an[j][k]^=(unsigned long long)maxn*i;
			}
		}
		for(int j=L;j<=R;j++)v[j]=-2e18;
	}
	for(int i=1;i<=q;i++){
		printf("%llu\n",an[ql[i]][qr[i]]);
	}
	return 0;
}
//g++ d.cpp -o d -std=c++14 -O2 -static -Wall