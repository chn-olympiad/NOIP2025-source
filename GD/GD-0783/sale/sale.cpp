#include <bits/stdc++.h>
using namespace std;
long long dp[5050][5050],c,t,n,m,s[50],cnt=0;
const long long p=998244353;
ifstream fin("sale.in");
ofstream fout("sale.out");
struct st{
	long long idx;
	long long num;
}a[5050];
struct st2{
	double num1;
	long long idx1;
}b[5050];
bool cmp1(st2 xxc, st2 yyc){
	return xxc.num1<yyc.num1;
}
void f(long long k){
	long long i,j,ans=0;
	double kk=0;
	if(k>n){
		memset(dp,0,sizeof(dp));
		for(i=0;i<=m;i++){
			if(i<s[1]) dp[1][i]=0;
			else dp[1][i]=a[1].num;
		}
		for(i=2;i<=n;i++){
			for(j=0;j<=m;j++){
				if(j<s[i]) dp[i][j]=dp[i-1][j];
				else{
					dp[i][j]=max(dp[i-1][j-s[i]]+a[i].num,dp[i-1][j]);
					
				}
				ans=max(ans,dp[i][j]);
			}
		}
		long long ans2=0;
		for(i=1;i<=n;i++){
			kk=a[i].num;
			b[i].num1=kk/s[i];
			b[i].idx1=i;
		}
		sort(b+1,b+1+n,cmp1);
		long long mm=m;
		for(i=n;i>=1;i--){
			if(mm>0){
				if(s[b[i].idx1]<=mm) mm-=s[b[i].idx1],ans2+=a[b[i].idx1].num;
			}
		}
		if(ans==ans2) cnt++;
	}
	else{
		s[k]=1,f(k+1);
		s[k]=2,f(k+1);
	}
}
int main(){
	long long i,j,k=1;
	fin>>c>>t;
	for(i=1;i<=t;i++){
		fin>>n>>m;
		k=1;
		cnt=0;
		memset(b,0,sizeof(b));
		memset(a,0,sizeof(a));
		memset(s,0,sizeof(s));
		memset(dp,0,sizeof(dp));
		for(j=1;j<=n;j++){
			fin>>a[j].num;
			a[j].idx=j;
		}
		if(c==18){	
		for(j=1;j<=n;j++) k=k*2,k=k%p;
		fout<<k<<endl;
		}
		else{
		f(1);
		fout<<cnt<<endl;	
		}
	}
	fin.close();
	fout.close();
	return 0;
}
/*
0 1
3 2
1 3 5
*/
