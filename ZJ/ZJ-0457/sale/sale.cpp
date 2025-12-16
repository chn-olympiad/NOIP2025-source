#include<bits/stdc++.h>
using namespace std;
const int N=998244353;
long long C[5005][5005],ans,Num[5005],m,Pw[5005],cs=0,qz[5005][5005];
void getC(){
	C[0][0]=1;
	qz[0][0]=1;
	for(int i=1;i<=5000;i++){
		C[i][0]=1,qz[i][0]=1;
		for(int l=1;l<=i;l++){
			C[i][l]=(C[i-1][l]+C[i-1][l-1])%N;
			qz[i][l]=(C[i][l]+qz[i][l-1])%N;
		}
	}return ;
}bool cmp(int A,int B){
	return A>B;
}
void getPw(){
	Pw[0]=1;
	for(int i=1;i<=5000;i++){
		Pw[i]=(Pw[i-1]*2)%N;
	}return ;
}int search1(int l,int r,int vl){
	int L=l-1,R=r+1;
	while(L+1<R){
		int mid=(L+R) >> 1;
		if(Num[mid]<vl*2)R=mid;
		else L=mid;
	}return L;
}int search2(int l,int r,int vl){
	int L=l-1,R=r+1;
	while(L+1<R){
		int mid=(L+R) >> 1;
		if(Num[mid]>=vl)L=mid;
		else R=mid;
	}return R;
}
long long t,c,n;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	getPw();
	getC();
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		cs=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",Num+i);
		}sort(Num+1,Num+n+1,cmp);
		for(int i=2;i<n;i++){
			int Y=search1(1,i-1,Num[i]);
			for(int l=Y+1;l<=i-1;l++){
				int Z=search2(i+1,n,Num[l]-Num[i]);
				if(m-1-l>=0){
					if(m-i-1>=0)cs=(cs+((n-Z+2)*((qz[Y][m-1-l]+N-qz[Y][m-i-1])%N)%N))%N;
					else cs=(cs+((n-Z+2)*qz[Y][m-1-l])%N)%N;
				}
			}
		}
		cout<<(N+Pw[n]-cs)%N<<endl;
	}
	return 0;
}
//
