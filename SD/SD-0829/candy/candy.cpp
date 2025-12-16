#include<bits/stdc++.h>
using namespace std;
long long n,m,a,b,s[100010],c,ans,cut,x;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	scanf("%lld%lld",&s[1],&c);
	ans=s[1]+c;
	a=s[1],b=c;
	for(int i=2;i<=n;i++){
		scanf("%lld%lld",&s[i],&c);
		if(s[i]+c<ans){
			ans=s[i]+c;
			a=s[i],b=c;
		}
		else if(s[i]+c==ans&&s[i]<a){
			a=s[i],b=c;
		}
	}
	if(a<b){
		c=b,b=a,a=c;
	}
	sort(s+1,s+n+1);
	for(int i=1;i<+n;i++){
		if(s[i]*2>ans){
			c=i-1;
			break;
		}
		else{
			if(m>=s[i]){
				m-=s[i];
				cut++;
			}
			else{
				printf("%lld",cut);
				return 0;
			}
		}
	}
	cut+=m/(ans)*2;
	m-=(m/ans)*ans;
	if(m>=a){
		cut+=1;
	}
	else if(s[c]+m>=ans){
		cut+=1;
	}
	printf("%lld",cut);
	return 0;
} 
