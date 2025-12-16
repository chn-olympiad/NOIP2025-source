#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int inf = 0x3f3f3f3f3f3f3f3f;
constexpr int mod = 1e9+7;
constexpr int N = 1e5+5;

int n, m;
int mnxy = 0;
int mnx = 0;
int mny = 0;
struct merry{
	int x, y, id;
} umy[N];
bitset<N> mp;

int solve1(){
	int mm = m;
	int ans = 0;
	ans += (mm / (mnx + mny)) * 2;
	mm %= (mnx + mny);
	sort(umy+1, umy+n+1, [&](const merry &A, const merry &B)->bool{
		return A.x < B.x;
	});
	for(int i = 1; i <= n; i++){
		if(mm >= umy[i].x){
			mm -= umy[i].x;
			ans++;
		}
	}
	
	return ans;
}

int solve2(){
	int mm = m;
	sort(umy+1, umy+n+1, [&](const merry &A, const merry &B)->bool{
		return A.x < B.x;
	});
	bool check = 0;
	int ans = 0;
	for(int i = 1; i <= n; i++){
		if(!check && umy[i].x > mnx){
			break;
		}
		else if(!check && mm >= umy[i].x) {
			ans++;
			mm -= umy[i].x;
			mp[umy[i].id] = 1;
			if(umy[i].id == mnxy){
				check = 1;
			}
			continue;
		}
		if(check && umy[i].x >= mny){
			break;
		}
		else if(check && mm >= umy[i].x) {
			ans++;
			mm -= umy[i].x;
			mp[umy[i].id] = 1;
			continue;
		}
		if(umy[i].x >= mnx + mny){
			break;
		}
	}
	
	if(mp[mnxy] == 0){
		ans += (mm / (mnx + mny)) * 2;
		mm %= (mnx + mny);
		mp[mnxy] = 0;
		
		if(mm >= mnx){
			mp[mnxy] = 1;
			mm -= mnx;
			ans++;
			mp[mnxy] = 1;
		}
	}
	else {
		if(mm >= mny){
			mm -= mny;
			ans++;
			mp[mnxy] = 0;
		}
		else {
			goto work;
		} 
		
		ans += (mm / (mnx + mny)) * 2;
		mm %= (mnx + mny);
		mp[mnxy] = 0;
		
		if(mm >= mnx){
			mp[mnxy] = 1;
			mm -= mnx;
			ans++;
			mp[mnxy] = 1;
		}
		work:; 
	}
	
	sort(umy+1, umy+n+1, [&](const merry &A, const merry &B)->bool{
		if(mp[A.id] == 1 && mp[B.id] == 1){
			return A.y < B.y;
		}
		else if(mp[A.id] == 1 && mp[B.id] == 0){
			return A.y < B.x;
		}
		else if(mp[A.id] == 0 && mp[B.id] == 1){
			return A.x < B.y;
		}
		else {
			return A.x < B.x;
		}
	});
	
	for(int i = 1; i <= n; i++){
		if(mm <= 0) break;
		if(mp[umy[i].id] == 0){
			if(umy[i].x <= mm){
				mm -= umy[i].x;
				ans++;
			}
		}
		else {
			if(umy[i].y <= mm){
				mm -= umy[i].y;
				ans++;
			}
		}
	}
	
	return ans; 
} 

int solve3(){
	int mm = m;
	sort(umy+1, umy+n+1, [&](const merry &A, const merry &B)->bool{
		return A.x < B.x;
	});
	
	
	bool check = 0;
	int ans = 0;
	int lst = 0;
	for(int i = 1; i <= n; i++){
		if(!check && umy[i].x > mnx){
			lst = i;
			break;
		}
		else if(!check && mm >= umy[i].x) {
			ans++;
			mm -= umy[i].x;
			mp[umy[i].id] = 1;
			if(umy[i].id == mnxy){
				check = 1;
			}
			continue;
		}
		if(check && umy[i].x >= mny){
			lst = i;
			break;
		}
		else if(check && mm >= umy[i].x) {
			ans++;
			mm -= umy[i].x;
			mp[umy[i].id] = 1;
			continue;
		}
		if(umy[i].x >= mnx + mny){
			lst = i;
			break;
		}
	}
	
	if(lst * n > (100000000)){
		return solve2();
	}
	
	int d = -inf;
	
	for(int i = lst; i; i--){
		sort(umy+1, umy+n+1, [&](const merry &A, const merry &B)->bool{
			return A.x < B.x;
		});
		int res = 0; 
		if(i < lst){
			mm += umy[i].x;
			res -= (lst-i);
			mp[umy[i].id] = 0;
		}
		int mmm = mm;
		if(mp[mnxy] == 0){
			res += (mmm / (mnx + mny)) * 2;
			mmm %= (mnx + mny);
			mp[mnxy] = 0;
			
			if(mmm >= mnx){
				mp[mnxy] = 1;
				mmm -= mnx;
				res++;
				mp[mnxy] = 1;
			}
		}
		else {
			if(mmm >= mny){
				mmm -= mny;
				res++;
				mp[mnxy] = 0;
			}
			else {
				goto work;
			} 
			
			res += (mmm / (mnx + mny)) * 2;
			mmm %= (mnx + mny);
			mp[mnxy] = 0;
			
			if(mmm >= mnx){
				mp[mnxy] = 1;
				mmm -= mnx;
				res++;
				mp[mnxy] = 1;
			}
			work:; 
		}
		
		sort(umy+1, umy+n+1, [&](const merry &A, const merry &B)->bool{
			if(mp[A.id] == 1 && mp[B.id] == 1){
				return A.y < B.y;
			}
			else if(mp[A.id] == 1 && mp[B.id] == 0){
				return A.y < B.x;
			}
			else if(mp[A.id] == 0 && mp[B.id] == 1){
				return A.x < B.y;
			}
			else if(mp[A.id] == 0 && mp[B.id] == 0){
				return A.x < B.x;
			}
			return A.x+A.y < B.x+B.y;
		});
		
		for(int i = 1; i <= n; i++){
			if(mmm <= 0) break;
			if(mp[umy[i].id] == 0){
				if(umy[i].x <= mmm){
					mmm -= umy[i].x;
					res++;
				}
			}
			else {
				if(umy[i].y <= mmm){
					mmm -= umy[i].y;
					res++;
				}
			}
		}
		d = max(d, res);
	}
	
	return ans+d;
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for(int i = 1, x, y; i <= n; i++){
		cin >> x >> y;
		umy[i] = {x, y, i};
		if(x+y == mnx + mny){
			if(x > mnx){
				mnx = x;
				mny = y;
				mnxy = i;
			}
		}
		if(x+y < mnx+mny || mnxy == 0){
			mnxy = i;
			mnx = x;
			mny = y;
		}
	}
	
	cout << max(solve1(), solve3());
	
	return 0;
}







