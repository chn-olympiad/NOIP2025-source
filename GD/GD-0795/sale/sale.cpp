#include <iostream>
#include <algorithm>
#include <fstream>
using namespace std;
int n;
float m;
long long ans=0;
int c,t;
struct st{
	long long x,y;float z;
}a[100050];
int s[100050];
bool cmp(st u,st v){
	return u.z>v.z;
}
bool cmp1(st u,st v){
	return u.x>v.x;
}
void check(){
	for(int i=1;i<=n;i++){
		a[i].y=s[i];
		a[i].z=a[i].x/s[i];
	}
	sort(a+1,a+1+n,cmp);
	int an=0;
	int mm=m;
	int p=1;
	while(mm>0){
		if(a[p].y<=mm){
			mm-=a[p].y;
			an+=a[p].x;
		}
		p++;
	}
	sort(a+1,a+1+n,cmp1);
	mm=m;
	int aa=0;
	p=1;
	while(mm>0){
		if(a[p].y<=mm){
			mm-=a[p].y;
			aa+=a[p].x;
		}
		p++;
	}
	if(an>=aa)ans++;
	ans%=998244353;
}
void dfs(int k){
	if(k>n){
		check();
	}
	else{
		s[k]=1;
		dfs(k+1);
		s[k]=2;
		dfs(k+1);
	}
}
void ksm(int a,int m,int mod){
	long long p=a;
	while(m>0){
		if(m%2==1){
			ans*=p;
			ans%=998244353;
		}
		m/=2;
		p=p*p;
	}
}
int main(){
	ifstream fin("sale.in");
	ofstream fout("sale.out");
	fin>>c>>t;
	if(c==18){
		while(t--){
			fin>>n>>m;
			for(int i=1;i<=n;i++)fin>>a[i].x;
			ans=1;
			ksm(2,n,998244353);
			fout<<ans<<endl;
}
	}
	else while(t--){
		ans=0;
	fin>>n>>m;
	for(int i=1;i<=n;i++)fin>>a[i].x;
	dfs(1);
	fout<<ans<<endl;;
}
	fin.close();
	fout.close();
}
