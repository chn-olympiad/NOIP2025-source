#include<bits/stdc++.h>
using namespace std;
long long read(){
	char c=getchar();long long re=0,f=1;
	for(;c<'0'||c>'9';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())re=re*10+c-'0';
	return re*f;
}
struct node{
	long long x[2],f;
}p[100005],a;
bool cmp(node o,node q){
	return o.x[o.f]<q.x[q.f];
}
long long n,m,maxp=1e12,ans,num;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){//ru
		a.x[0]=read();a.x[1]=read();a.f=0;
		p[i]=a;
		if(maxp>a.x[0]+a.x[1])maxp=a.x[0]+a.x[1];
	}
	sort(p+1,p+1+n,cmp);
	for(int i=1;i<=n;i++){//chu
		if(p[i].x[0]<=maxp/2){
			if(m-num-p[i].x[0]<maxp){
				int ll=1,lm=m-num-p[i].x[0],j;
				for(j=i+1;j<=n;j++){
					if(lm>=p[j].x[0]){
						lm-=p[j].x[0];
						ll++;
					}
					else break;
				}
				if(ll>=2){
					ans+=ll;
					num=m-lm;
				}
				else{
					ans+=2;
					num+=maxp;
				}
				break;
			}
			p[i].f=1;
			num+=p[i].x[0];
			ans++;
		}
		else break;
	}
	while(m-num>=maxp){
		ans+=2;num+=maxp;
	}
	sort(p+1,p+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m-num>=p[i].x[p[i].f]){
			ans++;
			num+=p[i].x[p[i].f];
		}
		else break;
	}
	cout<<ans;
	return 0;
}
