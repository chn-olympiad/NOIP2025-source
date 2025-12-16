#include<bits/stdc++.h>
using namespace std;

double pri;
int n,minn = 1000000001,minnwz,maxx = 0,maxxwz;
long long m,ans = 0,sumx = 0,ans2,M;

struct cand{
	int x;
	int y;
	int z;
	int wz;
}candy[100005] = {0};

bool candysort(const cand& a,const cand& b){
	if(a.z == b.z){
		if(a.x > b.x)return 0;
	}
	if(a.z > b.z)return 0;
	return 1;
}

bool xsort(const cand& a,const cand& b){
	if(a.x > b.x)return 0;
	return 1;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> n >> m;
	for(int i = 0;i < n;i++){
		cin >> candy[i].x >> candy[i].y;
		candy[i].z = candy[i].x+candy[i].y;
	}
	
	sort(candy,candy+n,candysort);
	pri = candy[0].z/2;
	for(int i = 0;i < n;i++){
		if(candy[i].x < pri){
			sumx += candy[i].x;
		}
	}
	
	if(sumx > m){
		sort(candy,candy+n,xsort);
		sumx = 0;
		if(m < candy[0].x){
			cout << 0;
			return 0;
		}
		for(int i = 0;i < n;i++){
			ans++;
			sumx += candy[i].x;
			if(sumx > m){
				cout << ans-1;
				return 0;
			}
		}
	}
	
	
	if(sumx == m){
		for(int i = 0;i < n;i++){
	    	if(candy[i].x <= pri){
	    		ans++;
	    	}
    	}
    	cout << ans;
		return 0;
	}
	
	if(sumx < m){
		for(int i = 0;i < n;i++){
    		if(candy[i].x <= pri&&i != 0){
    			ans++;
    			m -= candy[i].x;
    			candy[i].wz++;
    			if(candy[i].x > maxx){
    				maxx = candy[i].x;
    				maxxwz = i;
				}
	    	}
    	}
    	ans += (m/candy[0].z)*2;
    	m = m%candy[0].z;
    	
    	ans2 = ans;
    	ans2--;
    	m += candy[maxxwz].x;
    	if(m > candy[0].z){
    		candy[maxxwz].wz++;
    		candy[maxxwz].wz %= 2;
    		ans2 += 2;
    		M = m-candy[0].z;
    		for(int i = 0;i < n;i++){
        	if(candy[i].wz == 0&&candy[i].x < minn){
    			minn = candy[i].x;
			}    
			if(candy[i].wz == 1&&candy[i].y < minn){
    			minn = candy[i].y;
			}   	
		}
		if(M >= minn){
			ans2++;
		}
		
		}
		else m -= candy[maxxwz].x;

minn = 1000000001;
    	for(int i = 0;i < n;i++){
        	if(candy[i].wz == 0&&candy[i].x < minn){
    			minn = candy[i].x;
			}    
			if(candy[i].wz == 1&&candy[i].y < minn){
    			minn = candy[i].y;
			}   	
		}
		if(m >= minn){
			ans++;
		}
	    cout << max(ans,ans2);
	}
	
	return 0;
}
