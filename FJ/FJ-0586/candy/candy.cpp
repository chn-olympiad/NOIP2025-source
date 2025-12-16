#include<bits/stdc++.h>
using namespace std;
int x[100005];
int y[100005];
long long s[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%d%d",&n,&m);
	long long mi=1e18,v;
	bool A=1;
	for(int i=0;i<n;i++){
		scanf("%d%d",&x[i],&y[i]);
		if(x[i]-y[i]){
			A=0;
		}
		v=(long long)x[i]+y[i];
		if(v<mi){
			mi=v;
		}
	}
	sort(x,x+n);
	for(int i=0;i<n;i++){
		s[i]=x[i];
		if(i){
			s[i]+=s[i-1];
		}
	}
	long long p=(m/mi)*2;
	long long q=m%mi;
	if(A){
		if(q>=(mi>>1)){
			p++;
		}
		printf("%lld",p);
		return 0;
	}
	long long yu=0;
	long long ans=p;
	int pos=0;
	for(int i=0;i<n;i++){
		yu+=mi;
		p-=2;
		for(;pos<n;pos++){
			if(yu>=s[pos]){
				pos++;
			}
		}
		if(--pos<0){
			pos=0;
			continue;
		}
		ans=max(ans,pos+p+1);
		if(pos==n-1){
			break;
		}
	}
	printf("%lld",ans);
}
