#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
int n,m,ans;
long long tmp,cnt=1e15,cnt1,cnt2,vis=2;
struct node{
	long long a1,a2,vis;
	bool operator<(const node &t)const{
		return a1<t.a1;
	}
}a[maxn];

inline long long read(){
	long long x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].a1=read();
		a[i].a2=read();
	}
	for(int i=1;i<=n;i++){
		if(cnt>a[i].a1+a[i].a2){
			cnt=a[i].a1+a[i].a2;
			cnt1=a[i].a1;
			cnt2=a[i].a2;
		}else if(cnt==a[i].a1+a[i].a2){
			if(a[i].a1>cnt1){
				cnt=a[i].a1+a[i].a2;
				cnt1=a[i].a1;
				cnt2=a[i].a2;
			}
		}
	}
	ans+=(2*(m/cnt));
	m%=cnt;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;){
		if(a[i].vis!=0){
			tmp=i;
			i++;
			continue;
		}
		if(m-a[i].a1>=0){
			ans++;
			m-=a[i].a1;
			i++;
			continue;
		}else{
			if(a[i].a1<=cnt1&&vis==1){
				m=m+cnt1-a[i].a1;
				vis=2;a[i].vis=2;
				i++;
				continue;
			}else if(a[i].a1<=cnt2&&vis==2){
				m=m+cnt2-a[i].a1;
				vis=1;a[i].vis=1;
				i++;
				continue;
			}
			if(i+1<=n){
				if(a[i].a1+a[i+1].a1<=cnt){
					m=m+cnt-(a[i].a1+a[i+1].a1);
					i+=2;
					continue;
				}
			}
		}
		i++;
	}
	while(true){
		if(m-cnt1>=0&&vis==1){
			vis=2;
			ans++;
			m-=cnt1;
		}else if(m-cnt2>=0&&vis==2){
			vis=1;
			ans++;
			m-=cnt2;
		}else break;
	}
	printf("%lld",ans);
	return 0;
}
