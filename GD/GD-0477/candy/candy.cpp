#include<bits/stdc++.h>
#define int long long
const int N = 1e5 + 6;
int read(){
	int x = 0, f = 1; char ch = getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch == '-') f = -1;
	for(;isdigit(ch);ch=getchar()) x = (x << 3) + (x << 1) + (ch ^ 48); 
	return x * f;
}
void write(int x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x/10);
	putchar(x%10+48);
}
void writeln(int x){write(x);putchar('\n');}
void writes(int x){write(x);putchar(' ');}
int n,m,a[N],b[N],ans;
bool vis[N];
struct candy{
	int val,_id;
	bool flag;
	bool operator< (candy a)const{
		return val > a.val; 
	}
};
std::priority_queue<candy> minx;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read(); m = read();
	for(int i=1;i<=n;i++){
		a[i] = read(); b[i] = read();
		minx.push((candy){a[i]*2,i,true});
		minx.push((candy){a[i]+b[i],i,false});
	}
	while(!minx.empty()){
		candy cur = minx.top();
		if(cur.flag){
			minx.pop(); vis[cur._id] = true;
			if(m < (cur.val / 2)) break;
			m -= (cur.val / 2);
			ans++;
		}
		else{
			ans += (m / cur.val) * 2;
			m %= cur.val;
			break;
		}
	}
	for(int i=1;i<=n;i++){
		if(vis[i]) {
			if(b[i] <= m){
				ans++; break;
			}
		}
		else if(a[i] <= m) {
			ans++; break;
		}
	}
	write(ans);
	return 0;
}
