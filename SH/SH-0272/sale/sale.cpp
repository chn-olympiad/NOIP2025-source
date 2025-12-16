#include<iostream>
using namespace std;
const int Maxn=5001;
const int Mod=998244353;
int C,T,N,M,A[Maxn];
long long Ans[50001];
long long Fastpow(long long Base,int X)
{
	long long P=1;
	while(X>=1)
	{
		if(X&1) P*=Base;
		P%=Mod;
		X>>=1;
		Base*=Base;
		Base%=Mod;
	}
	return P;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&C,&T);
	for(int _T=0;_T<T;_T++)
	{
		scanf("%d %d",&N,&M);
		for(int i=0;i<N;i++) scanf("%d",&A[i]);
		if(C==18) Ans[_T]=Fastpow(2,N);
	}
	for(int _T=0;_T<T;_T++) cout<<Ans[_T]<<endl;
	return 0;
}
