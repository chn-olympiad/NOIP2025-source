#include<bits/stdc++.h>
using namespace std;
long long a,b,c[200005],d[100005],e=INT_MAX,f,g=1,h,m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&a,&b);
	for(int i=1;i<=a;i++){
		scanf("%lld %lld",&c[i],&d[i]);
		e=min(c[i]+d[i],e);
	}
	sort(c+1,c+a+1);
	h=b;
	for(;g<=a&&2*c[g+1]<e;g++){
		if(b>=c[g]){
			b-=c[g];
			f++;
		}
		else{
			break;
		}
	}
	f+=b/e*2;
	b%=e;
	if(b>=c[g]){
		f++;
		g++;
		b-=c[g];
	}
	if(b>=c[g]){
		f++;
		g++;
		b-=c[g];
	}
	printf("%lld",f);
	return 0;
}
