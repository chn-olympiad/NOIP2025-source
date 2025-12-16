#include <iostream>
#include <algorithm>
#include <cstring>
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
int read(){
	int k=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		k=k*10+c-'0';
		c=getchar();
	}
	return f*k;
}
void write(long long x){
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
const int N=1e5+3;
int n;
long long m,ans,as1,m1,cnt,rt;
pii a[N];
pair<long long,long long>r[N];
bool cmp(pii a,pii b){
	return a.x+a.y<b.x+b.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=0;i<n;i++){
		a[i].x=read(),a[i].y=read();
		cnt+=a[i].x;
	}
	sort(a,a+n,cmp);
	if(m>cnt)ans+=(m-cnt)/(a[0].x+a[0].y)*2,m=cnt+(m-cnt)%(a[0].x+a[0].y);
	for(rt=0;m>=0;rt++){
		r[rt]=make_pair(m,ans);
		m-=a[0].x+a[0].y,ans+=2;
	}
	sort(a,a+n);
	for(int i=0;i<n;i++){
		for(int j=0;j<rt;j++){
			if(r[j].x>=a[i].x){
				r[j].x-=a[i].x;
				r[j].y++;
			}
			else break;
		}
	}
	ans=0;
	for(int j=0;j<rt;j++)ans=max(ans,r[j].y);
	write(ans);
	return 0;
}
