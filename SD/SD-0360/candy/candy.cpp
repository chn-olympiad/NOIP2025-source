#include<bits/stdc++.h>
using namespace std;
struct node{
	int val,vk;
	bool flag;
}a[300010];
bool cmp(node x,node y){
	if(x.vk==y.vk){
		return x.flag;
	}
	return x.vk<y.vk;
}
int n,dan,cha;
bool flagt;
long long m,ans,jians,jim;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		a[i*2-1].val=x;
		a[i*2-1].vk=x*2;
		a[i*2-1].flag=0;
		a[i*2].val=x+y;
		a[i*2].vk=x+y;
		a[i*2].flag=1;
	}
	sort(a+1,a+1+n*2,cmp);
	for(int i=1;i<=n*2;i++){
		if(m<a[i].val&&!a[i].flag){
			break;
		}
		if(m<a[i].val){
			continue;
		}
		if(a[i].flag){
			ans+=m/(1ll*a[i].val)*2;
			m%=a[i].val;
			if(!flagt){
				flagt=1;
				jim=m;
				jians=ans;
				jim+=a[i-1].val;
				jians--;
				jians+=jim/(1ll*a[i].val)*2;
			}
		}
		else{
			ans++;
			m-=a[i].val;
		}
	}
	cout<<max(jians,ans);
	return 0;
}
