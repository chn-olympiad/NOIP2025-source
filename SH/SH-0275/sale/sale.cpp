#include<bits/stdc++.h>
using namespace std;

int w[5005]={0},xz[5005]={0};
int c,t,n,m,a[5005]={0},maxx,maxxwz,a2[5005]={0},mon,minn = 1000000001,minnwz;
long long ans = 0,modd = 998244353,pow2[5005]={0},ansR = 0,ansB = 0;

void dp(int wz,int gs,int sx){
	if(n-wz-1+gs < sx)return;
	if(gs == sx){
		for(int k = m-gs-(m-gs)/2;k < n;k++){
			if(a[m-1-gs-(m-gs)/2]*(w[m-1-gs-(m-gs)/2]+1) >= a[k]*(w[k]+1)){
				ans--;
				break;
			}
		}
		return;
	}
	for(int k = wz+1;k < n;k++){
		w[k] = 1;
		dp(k,gs+1,sx);
		w[k] = 0;
	}
}

void dp2(int wz){
	if(wz == n){
		for(int K = 0;K < 5003;K++){
			a2[K] = a[K]*(w[K]+1);
			xz[K] = 0;
		}
		ansR = 0;
		mon = m;
		for(int K = 0;K < n;K++){
			maxx = 0;
			for(int L = 0;L < n;L++){
				if(xz[L] == 0&&a2[L] > maxx){
					maxx = a2[L];
					maxxwz = L;
				}
			}
			xz[maxxwz]++;
			if(w[maxxwz] == 0)mon -= 2;
			if(w[maxxwz] == 1)mon -= 1;
			if(mon >= 0){
				ansR += a[maxxwz];
			}
			else {
				if(w[maxxwz] == 0)mon += 2;
	    		if(w[maxxwz] == 1)mon += 1;
	    		if(mon == 1){
	    			maxx = 0;maxxwz = -1;
	    			for(int I = 0;I < n;I++){
	    				if(xz[I] == 0&&w[I] == 1&&a2[I] > maxx){
	    					maxx = a2[I];
	    					maxxwz = I;
						}
					}
					if(maxxwz != -1){
						ansR += maxx;
					}
				}
				else{
					return;
				}
				break;
			}
		}
		ansB = ansR;
		minn = 2000000001;
		for(int I = 0;I < n;I++){
			if(a2[I] < minn&&xz[I] == 1&&w[I] == 1){
				minn = a2[I];
				minnwz = I;
			}
		}
		maxx = 0;
		for(int I = 0;I < n;I++){
			if(a2[I] > maxx&&xz[I] == 0&&w[I] == 0){
				maxx = a2[I];
				maxxwz = I;
			}
		}
		
		if(maxx > minn)ans--;
		
		return;
	}
	w[wz+1] = 0;
	dp2(wz+1);
	w[wz+1] = 1;
	dp2(wz+1);
	return;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	pow2[0] = 1;
	for(int i = 0;i < 5001;i++){
		pow2[i+1] = pow2[i]*2;
		pow2[i+1] %= modd;
	}
		
	cin >> c >> t;
	for(int T = 0;T < t;T++){
		cin >> n >> m;
		
		if(c == 18||m == 1){
			cout << pow2[n] << "\n";
			continue;
		}
		
		if(n == 1){
			cout << 2 << "\n";
			continue;
		}
		
		maxx = 0;
		ans = pow2[n];
		
		for(int i = 0;i < n;i++){
			cin >> a[i];
			w[i] = 0;
		}
		for(int i = n;i < 5003;i++){
			a[i] = 0;
			w[i] = 0;
		}
		sort(a,a+n);
		
		maxxwz = n-1;
		maxx = a[n-1];
		
		if(c == 7||c == 8||c == 9||c == 14||c == 15){
			for(int i = n-2;i >= 0;i--){
				if(a[i]*2 > maxx){
					for(int j = 0;j < i;j++){
						if(a[j] >= maxx-a[i]){
							ans -= pow2[j];
							break;
						}
					}
				}
				else break;
			}
			for(int i = 0;1;i++){
				if(ans < 0)ans += modd;
				else break;
			}
			cout << ans << "\n";
			continue;
		}
		
		if(c == 10||c == 11||c == 12||c == 19||c == 20){
			for(int i = m-1;i >= 1;i -= 2){
				if(i >= n*2-m)continue;
				dp(-1,0,i);
			}
			for(int i = 0;1;i++){
				if(ans < 0)ans += modd;
				else break;
			}
			cout << ans << "\n";
			continue;
		}
		
		if(c >= 1&&c <= 6){
			
			
			
			
		}
		
		
		
		
	}
	
	return 0;
}
