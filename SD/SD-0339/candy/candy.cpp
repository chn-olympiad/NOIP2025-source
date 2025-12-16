#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
const ll INF = 1e18 + 7;
struct Node{
	int id;
	bool flg;
	ll val;
	bool operator < (const Node &x)const{
		return x.val < val;
	}
};
priority_queue<Node>q;
ll n,m,a[N],b[N],ans,c[N];
ll min_val;
bool Flg;
int main(){
	freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	
	min_val = INF;
	for(int i = 1;i <= n;i ++){
		cin >> a[i] >> b[i]; 
        c[i] = a[i];
		q.push((Node){i,0,a[i]});
         min_val = min(min_val,a[i] + b[i]);
	}
	sort(c + 1,c + 1 + n);
	
	ll tmp = m;
	
	while(tmp > 0){
		Node now = q.top();
		q.pop();
		if(now.flg){
			Flg = true;
			break;
		}
		else if(tmp >= now.val){
			tmp -= now.val;
			ans ++;
			q.push((Node){now.id,1,b[now.id]});
		}
		else break;
	}
	
	if(Flg){
	    ans = 0;
	    ll l = 1 - 1,r = 1000000000000000000 / min_val + 11;
	    while(l + 1 < r){
	   	    ll mid = l + r >> 1;
	   	    if(mid > m)r = mid;
	   	    else if(1ll * mid * min_val <= m){
	   	    	l = mid;
			}
			else r = mid;
	    }
	    
	    ans += 2 * l;
	    m -= min_val * l;
		ll cnt = 0;
		
	    for(int i = 1;i <= n;i ++){
	    	if(m >= c[i]){
	    		m -= c[i];
	    		cnt ++;
			}
			else{
				if(cnt >= 0){
					ans += cnt;
					cnt = 0;
				}
				else break;
				m += min_val;
				cnt -= 2;
				if(m >= c[i]){
					m -= c[i];
					cnt ++;
				}
			}
		}
		
		cout << ans << "\n";
	}
	else{
		cout << ans << "\n";
	}
	
	
	return 0;
} 
