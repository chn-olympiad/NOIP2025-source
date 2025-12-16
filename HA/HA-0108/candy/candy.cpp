#include<bits/stdc++.h>
using namespace std;
long long n,m,aa,k,bb,ansm,ans,yu,id;
struct node{
	long long a,b,sum;
}t[100005];
bool cmp(node a,node b){
	if(a.sum==b.sum)return a.a>b.a;
	return a.sum<b.sum;
}
bool cmp1(node a,node b){
	return a.a<b.a;
}
bool cmp2(node a,node b){
	return a.b<b.b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&t[i].a,&t[i].b);
		t[i].sum=t[i].a+t[i].b;
	}
	sort(t+1,t+n+1,cmp);
	aa=t[1].a;k=t[1].sum;bb=t[1].b;
	sort(t+1,t+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(t[i].a<max(aa,bb)){
			ansm+=t[i].a;
			ans++;//cout<<t[i].a<<endl;
			if(ansm>m){
				ans--;
				printf("%lld",&ans);return 0;
			}
		}else{
			break;
		}
		id=i;
	}
	if(ansm==m){
		printf("%lld",ans);return 0;
	}if(aa<bb){
		ansm+=bb;ans++;
	}
	m-=ansm;ans+=(m/k)*2;//cout<<ans<<" "<<ansm<<endl;
	m-=k*(m/k);//cout<<m<<endl;
	if(m==0){
		printf("%lld",ans);return 0;
	}
	yu=t[id].a;
	while(yu+m>=k){
		ans++;
		m=yu+m-k;id--;
		yu=t[id].a;
	}if(m>=aa){
		m-=aa;ans++;
	}
	printf("%lld",ans);
	return 0;
} 
