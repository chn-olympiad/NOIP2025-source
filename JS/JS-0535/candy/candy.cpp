#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,m,minn,cnt=0,t=0,b[1000005],k=0;
struct S{
	int x,y,sum;
}s[1000005];
bool cmp(S a,S b){
	if(a.sum!=b.sum){
		return a.sum<b.sum;
	}
	else return a.x<b.x;
}
bool cmpp(S a,S b){
	return a.x<b.x;
}
int read(){
	int r=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-'){
			f=-f;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		r=(r<<1)+(r<<3)+ch-'0';
		ch=getchar();
	}
	return r*f;
}
void wr(int h){
	if(h<0){
		putchar('-');h=-h;
	}
	if(h>9){
		wr(h/10);
	}
	putchar('0'+h%10);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		s[i].x=read();
		s[i].y=read();
		s[i].sum=s[i].x+s[i].y;
	}
	sort(s+1,s+n+1,cmp);
	minn=s[1].sum;
	sort(s+1,s+n+1,cmpp);
	for(int i=1;i<=n;i+=2){
		if(s[i].x+s[i+1].x<minn&&m>=s[i].x+s[i+1].x&&i!=n){
			if(s[i].sum==minn){
				t++;b[t]=s[i].y;
			}
			if(s[i+1].sum==minn){
				t++;b[t]=s[i+1].y;
			}
			k=s[i+1].x;
			cnt+=2;m-=s[i].x+s[i+1].x;
		}
		else{
			t++;b[t]=s[i].x;break;
		}
	}
	if(m>0){
		cnt+=m/minn*2;
		m%=minn;
		sort(b+1,b+t+1);
		for(int i=1;i<=t;i++){
			if(m>=b[i]){
				m-=b[i];cnt++;
			}
			else break;
		}
		if(m+k>minn){
			cnt++;
		}
	}
	wr(cnt);
 return 0;
}
