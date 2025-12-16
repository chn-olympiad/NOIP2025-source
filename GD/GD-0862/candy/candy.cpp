#include<bits/stdc++.h>
using namespace std;
struct aa{
	long long fst;
	long long scd;
	long long sum;
	int chs=1;
}a[100050];
long long n,m,f[100000000],maxx=7e18;
bool cmp(aa x,aa y){
	return x.fst<y.fst;
}
int main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].fst,&a[i].scd);
		a[i].sum=a[i].fst+a[i].scd;
		maxx=min(maxx,a[i].sum);
	}
	sort(a+1,a+n+1,cmp);
	
	long long cst,i=0,j=0,cstt=0;
	i+=(m/maxx)*2;
	cst=m%maxx;
	while(cstt+a[++j].fst<=cst){
		cstt+=a[j].fst;
	}j--;
	
	cout<<i+j;
	return 0;
}
