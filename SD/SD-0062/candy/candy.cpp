#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int re(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=1e5+10;
struct cd{
	int x,y;
	int flg;
}a[N];
int n,m;
int ans;
int cx,cy,cidx;
bool cmp1(cd A,cd B){
	if(A.x+A.y==B.x+B.y){
		return A.x<B.x;
	}
	return A.x+A.y<B.x+B.y;
}
bool cmp2(cd A,cd B){
	if(A.x==B.x)return A.y<B.y;
	return A.x<B.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=re(),m=re();
	for(int i=1;i<=n;i++){
		a[i].x=re();
		a[i].y=re();
	}
	sort(a+1,a+n+1,cmp1);
	cx=a[1].x,cy=a[1].y;
	a[1].x=a[1].y=0x3f3f3f3f3f3f3f3f;
	a[1].flg=1;
	sort(a+1,a+n+1,cmp2);
	int sum=0;
	int cnt=0,cnt1=0;
	for(int i=1;i<=n;i++){
		if(a[i].x==max(cx,cy)){
			cidx=i;
			break;
		}
		sum+=a[i].x;
		cnt=i;
		cnt1=(m-sum)/(cx+cy);
		cnt1<<=1;
		if(m-sum-cnt1*(cx+cy)/2>=cx)cnt1++;
		cnt+=cnt1;
		ans=max(ans,cnt);
	}
	cnt=0;
	cnt1=m/(cx+cy);
	cnt1<<=1;
	if(m-cnt1*(cx+cy)/2>=cx)cnt1++;
	cnt+=cnt1;
	ans=max(ans,cnt);
	cout<<ans;
	return 0;
}

