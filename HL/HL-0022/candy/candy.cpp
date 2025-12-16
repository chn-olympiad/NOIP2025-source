#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100005],b[100005],f[100005];
long long ans=0,inf=0x3f3f3f3f;
long long qkread(){//快读
	long long res=0;
	char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return res;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long t=inf,q=0,p=1,l=inf;ans=0;
	for(int i=1;i<=n;i++){
		a[i]=qkread();b[i]=qkread();
		b[i]+=a[i];
		if(b[i]<t){
			t=b[i];
			p=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(a[i]*2<t){
			q++;
			f[q]=a[i];
			a[i]=-1;
		}
	}
	sort(f+1,f+q+1);//执行贪心
	for(int i=1;i<=q;i++){
		if(m>=f[i]){
			ans++;
			m-=f[i];
		}
		else{
			cout<<ans;
			return 0;
		}
	}
	ans+=(m/t)*2;//重复购买最便宜糖果
	m%=t;
	for(int i=1;i<=n;i++){//看是否还能买一颗
		if(a[i]==-1){
			if(b[i]-a[i]<=m){
				ans++;
				break;
			}
		}
		else{
			if(a[i]<=m){
				ans++;
				break;
			}
		}
	}
	cout<<ans;
	return 0;
}//有时候答案差1