#include<bits/stdc++.h>
using namespace std;
void read(long long &x){
	x^=x;
	int f=1;
	char a=getchar();
	while('0'>a||a>'9'){
		if(a=='-')f=-1;
		a=getchar();
	}
	while('0'<=a&&a<='9'){
		x=x*10+a-'0';
		a=getchar();
	}
	x*=f;
	return ;
}
const int SIZE=5e4+9;
const unsigned long long MOD=0xffffffffffffffff;
long long n,a[SIZE],q,l,r,L,R,ans,maxn;
long long d[SIZE];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	int i;
	for(i=1;i<=n;i++)read(a[i]),d[i]=a[i]+d[i-1];
	read(q);
	while(q--){
		read(L);
		read(R);
		ans^=ans;
		for(i=1;i<=n;i++){
			l=1;
			r=min(l+R-1,n);
			maxn^=maxn;
			while(r<i)l++,r++;
			while(l<=i){
				while(r-l+1>=L&&r>=i&&l<=r&&r<=n)maxn=max(maxn,d[r]-d[l-1]),r--;
				l++;
				r=min(l+R-1,n);
			}
			ans^=(i*maxn)%MOD;
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
