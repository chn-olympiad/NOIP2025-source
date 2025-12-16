#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x*=10;
		x+=ch-'0';
		ch=getchar();
	}
	return x*f;
}

ll n,m,t=2e18,ans,ans1,ans2,ans3;
int x=1e9+1,y,k,l;
int chuli[200100];
struct node{
	int x,y;
}a[100100];
bool cmp(node A,node B){
	if(A.x==B.x)return A.y<B.y;
	return A.x<B.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();a[i].y=read();
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(t>a[i].x+a[i].y){
			t=a[i].x+a[i].y;
			x=a[i].x;y=a[i].y;
			l=i;
		}
	}
	k=l;
//	cout<<x<<" "<<y<<" "<<t<<endl;
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].x+a[i].y<<endl;
//	}
	for(int i=1;i<=n;i++){
		if(a[i].x==x&&a[i].y==y)continue;
		if(a[i].x<=t/2){
			if(m-a[i].x>=0){
				m-=a[i].x;
//				cout<<m<<" "<<i<<" x"<<endl;
				ans3++;
			}
		}else{
			k=i-1;
			break;
		}
	}
	if(!k)k=l;
	for(int q=k;q>=1;q--){
		ans2=ans3;
		ll num=k-q,mm=m;
		while(num--){
			mm+=a[k-num].x;
			ans2--;
		}
		ll sum=0;
		sum+=(mm/t)*2;
		mm=mm%t;
		if(t){
			int cnt=1;
			chuli[cnt]=x;
			for(int i=1;i<=q;i++){
				cnt++;
				chuli[cnt]=a[i].y;
			}
			for(int i=q+1;i<=l;i++){
				cnt++;
				chuli[cnt]=a[i].x;
			}
			sort(chuli+1,chuli+cnt+1);
			for(int i=1;i<=cnt;i++){
				if(mm-chuli[i]>=0){
					mm-=chuli[i];
//					cout<<mm<<" "<<i<<" xx"<<endl;
					sum++;
				}else{
					break;
				}
			}
		}
		ans1=max(ans1,sum);
		ans=max(ans,ans1+ans2);
//		cout<<ans1<<" "<<ans2<<endl;
	}
	cout<<ans;
	return 0;
}
