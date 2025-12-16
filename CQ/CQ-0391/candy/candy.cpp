#include<bits/stdc++.h>
using namespace std;
struct w{
	long long zhi,wei,jiou;
	w(long long x,long long y,long long z){
		zhi=x;
		wei=y;
		jiou=z;
	}
};
bool operator<(w x,w y){
	return x.zhi>y.zhi;
}
priority_queue<w>q;
long long n,m,a[100009],b[100009],ans,md;
bool pl;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		q.push(w(a[i]*2,i,0));
		q.push(w(a[i]+b[i],i,2));
	}
	while(m>0&&!q.empty()){
		long long p=q.top().wei,pan=q.top().jiou,zh=q.top().zhi;
		if(pan==0){
			if(m<zh/2)q.pop();
			else{
				ans++;
				m-=zh/2;
				q.push(w(b[p]*2,p,1));
				md=max(md,zh/2);
				q.pop();
			}
		}
		else if(pan==1){
			if(m<zh/2)q.pop();
			else{
				ans++;
				m-=zh/2;
				q.push(w(a[p]*2,p,0));
				md=max(md,zh/2);
				q.pop();
			}
		}
		else{
			if(m<zh){
				if(m+md>=zh&&pl==0){
					ans++;pl=1;
					m=m+md-zh;
					continue;
				}
				break;
			}
			else{
				ans+=2;
				m-=zh;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
