#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1e5+10;
int n,cnt=1,used[MAXN];
ll m,ans;
bool f=false;
struct node{
	ll price;
	int sum,num;
}a[2*MAXN];
bool cmp(node x,node y){
	if(x.price==y.price) return x.sum<y.sum;
	return x.price*y.sum<y.price*x.sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		a[cnt].price=x;
		a[cnt].sum=1;
		a[cnt].num=i;
		cnt++;
		a[cnt].price=(x+y);
		a[cnt].sum=2;
		a[cnt].num=i;
		cnt++;
	}
	sort(a+1,a+cnt,cmp);
//	for(int i=1;i<=cnt;i++){
//		cout<<a[i].num<<" "<<a[i].price<<" "<<a[i].sum<<'\n';
//	}
	cnt=1;
	while(m){
		if(a[cnt].sum==2&&used[a[cnt].num]==0){
//			ll now=a[cnt].price*2;
			ans=ans+((m/a[cnt].price)*2);
			m-=(m/a[cnt].price)*a[cnt].price;
			if(f==true){
				cnt++;
				continue;
			}
			f=true;
			cnt=1;
			continue;
		}else if(a[cnt].sum==2&&used[a[cnt].num]!=0){
//			ll now=a[cnt].price*2;
			ans--;
			m+=used[a[cnt].num];
			ans=ans+((m/a[cnt].price)*2);
			m-=(m/a[cnt].price)*a[cnt].price;
			used[a[cnt].num]=0;
			if(f==true){
				cnt++;
				continue;
			}
			cnt=1;
			f=true;
			continue;
		}else if(a[cnt].sum==1&&used[a[cnt].num]==0){
			if(m-a[cnt].price>=0){
				m-=a[cnt].price;
			}else{
				break;
			}
			ans+=a[cnt].sum;
			used[a[cnt].num]=a[cnt].price;
			cnt++;
			if(f==true) break;
		}else if(a[cnt].sum==1&&used[a[cnt].num]!=0){
			cnt++;
			continue;
		}
	}
	cout<<ans; 
	return 0;
}

