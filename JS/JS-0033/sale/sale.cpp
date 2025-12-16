#include<bits/stdc++.h>
using namespace std;
long long read(){
	char c=getchar();long long re=0,f=1;
	for(;c<'0'||c>'9';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())re=re*10+c-'0';
	return re*f;
}
long long N=998244353;
struct node{
	long long a2,w2;
}ll[5005];
long long n,m,c,t,a[5005],w[5005],ans;
long long cm(long long ds,long long zs){
	long long re=1;
	for(int i=1;i<=zs;i++){
		re=re*ds%N;
	}
	return re;
}
bool cmp(node o,node p){
	if(o.a2/o.w2==p.a2/p.w2)return o.a2>p.a2;
	else return o.a2/o.w2>p.a2/p.w2;
}
long long way1(){
	long long re=0,num=0;
	for(int i=1;i<=n;i++){
		ll[i].a2=a[i];ll[i].w2=w[i];
	}
	sort(ll+1,ll+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m==num)break;
		if(m-num>=ll[i].w2){
			re+=ll[i].a2;num+=ll[i].w2;
		}
	}
	return re;
}
long long way2(){
	long long re=0;
	for(int i=1;i<=n;i++){
		if(w[i]==2)re=max(a[i],re);
	}
	for(int i=1;i<=n;i++){
		if(w[i]==2)continue;
		for(int j=i+1;j<=n;j++){
			if(w[j]==2)continue;
			re=max(a[i]+a[j],re);
		}
	}
	return re;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();w[i]=1;
		}
		if(c==18||m==1){
			cout<<cm(2,n)%N<<endl;
		}
		else{
			for(int i=1;i<cm(2,n)-1;i++){
				w[1]+=1;int j=1;
				while(j>=3){
					w[j]=1;w[j+1]+=1;
					j++;
				}
				if(way2()==way1())ans++;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
