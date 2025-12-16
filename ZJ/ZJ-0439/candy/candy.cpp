#include<bits/stdc++.h>
using namespace std;
#define pn putchar('\n')
#define ps putchar(' ')
typedef long long ll;

template<typename T> void re(T &t){
	char ch=getchar();int f=1;
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	do{
		(t=((t<<1)+(t<<3)))+=ch^48;
		ch=getchar();
	}while(ch>='0' && ch<='9');
	t*=f;
}

void wr(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) wr(x/10);
	putchar(x%10+'0');
}

struct node{
	ll x,y;
}a[100005];

bool cmp1(node a,node b){
	return a.x+a.y<b.x+b.y;
}

bool cmp2(node a,node b){
	return a.x<b.x;
}

bool cmp3(node a,node b){
	return a.y<b.y;
}

int n;
ll m;
int cnt,cnt1,cnt2;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	re(n),re(m);
	for(int i=1;i<=n;i++){
		re(a[i].x),re(a[i].y);
	}
	
	sort(a+1,a+1+n,cmp1);
	
	ll tx=a[1].x,ty=a[1].y;
	int xx=n>>1;
	ll tx2=a[xx].x,ty2=a[xx].y;
	ll m1=m,m2=m;
	for(int i=2;i<=n;i++){
		if(a[i].x<=tx && m1>=a[i].x) ++cnt1,m1-=a[i].x;
		if(a[i].x<=tx2 && m2>=a[i].x) ++cnt2,m2-=a[i].x;
	}
	cnt1+=2*(m1/(tx+ty));
	m1=m1%(tx+ty);
	cnt2+=2*(m2/(tx2+ty2));
	m2=m2%(tx+ty);
	
	sort(a+1,a+1+n,cmp3);
	
	for(int i=1;i<=n;i++){
		//wr(a[i].x),ps,wr(a[i].y),pn;
		if(m1<a[i].y) break;
		if(a[i].x>tx) continue;
		m1-=a[i].y;
		++cnt1;
	}
	for(int i=1;i<=n;i++){
		if(m2<a[i].y) break;
		if(a[i].x>tx2) continue;
		m2-=a[i].y;
		++cnt2;
	}
	//wr(cnt1),ps,wr(m1),pn;
	cnt+=2*(m/(tx+ty));
	m=m%(tx+ty);
	//wr(cnt),ps,wr(m),pn;
	
	sort(a+1,a+1+n,cmp2);
	
	for(int i=1;i<=n;i++){
		if(m<a[i].x) break;
		m-=a[i].x;
		++cnt;
		if(m>=a[i].y && a[i].y<a[i+1].x) ++cnt,m-=a[i].y;
	}
	//wr(cnt),ps,wr(cnt1),pn;
	wr(max(max(cnt,cnt1),cnt2));
	return 0;
}
//Chtholly bless me!
//If happiness has a color it must be the blue dyed by the last red.
//What do you do at the last of the world? Are you busy Will you save us?
//Wish you give me good luck.
