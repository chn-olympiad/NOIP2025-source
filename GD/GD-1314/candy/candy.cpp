#include <bits/stdc++.h>
using namespace std;

#define int long long
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for(int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for(int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for(int i=(a);i>=(b);c)
#define pint pair<int,int>
#define mk make_pair
#define fst first
#define snd second
#define pb push_back
#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define pc(qwq) putchar(qwq)
int in(){
	char a=getchar();
	int k=0,kk=1;
	while(!isdigit(a)){
		if(a=='-') kk=-1;
		a=getchar();
	}
	while(isdigit(a)){
		k=k*10+a-'0',a=getchar();
	}
	return k*kk;
}
void out(int a){
	if(a<0) pc('-'),a=-a;
	if(a>9) out(a/10);
	pc('0'+a%10);
}
const int N = 1e5 + 5;
int n,m,minn=1e18,miny,ans,tmpm;
struct node{
	int x,y;
}s[N];
bool cmp(node a,node b){
	return a.y < b.y;
}
bool gmp(node a,node b){
	return a.x < b.x;
}
void write(){
	cout << max(ans,tmpm/minn*2+(tmpm%minn)/(minn/2));
}

signed main(){
//	FRR("in.txt");
	FRR("candy.in");
	FRW("candy.out");
	n=in(),m=in();
	tmpm = m;
	_rep(i,1,n){
		s[i].x=in(),s[i].y=in();
		if(s[i].x+s[i].y<minn){
			minn = s[i].x+s[i].y;
			miny=s[i].y;
		}
	}
	
	int sum = 0, cnt = 0;
	_rep(i,1,n){
		if(s[i].x<minn){
			s[++cnt].x=s[i].x,s[cnt].y=s[i].y;
			sum += s[i].x;
		}
	}
	if(m > sum){
		m -= sum;
		ans = cnt;
		cnt = 0, sum = 0;
		_rep(i,1,cnt){
			if(s[i].y <= minn){
				s[++cnt].x = s[i].x, s[cnt].y = s[i].y;
				sum += s[i].y;
			}
		}
		if(m > sum){
			m -= sum;
			ans += cnt;
			if(m <miny){
				write();
				return 0;
			} 
			ans++, m-=miny;
			ans += m / minn * 2;
			m %= minn;
			sort(s+1,s+1+cnt,gmp);
			_rep(i,1,cnt){
				if(m >= s[i].x){
					m -= s[i].x;
					ans++;
				}else break;
			}
		}else{
			sort(s+1,s+1+cnt,cmp);
			_rep(i,1,cnt){
				if(m >= s[i].y){
					ans++, m -= s[i].x;
				}else break;
			}
		}
		
	}else{
		sort(s+1,s+1+cnt,gmp);
		_rep(i,1,n){
			if(m >= s[i].x){
				ans++, m -= s[i].x;
			}else break;
		}
	}
	write();
	return 0;
}
/*
3 15
1 7
2 3
3 1 

*/

