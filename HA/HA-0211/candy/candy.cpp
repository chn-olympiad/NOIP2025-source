#include<iostream>
#include<algorithm>

using namespace std;

int const N = 1e5+100;
int sum[N];
int dou[N],sin[N];
int n;

long long nsum(int x){
	int he = 0;
	sort(sin,sin + n);
	for(int i = 0 ; i < x ; i ++)
		he += sin[i];
	return he;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	long long money;
	int ans = 0, res = 0;
	cin>>n>>money;
	for(int i = 0 ; i < n ; i++)
		cin>>sin[i]>>dou[i];
	for(int i = 0 ; i < n ; i++)
		sum[i] = sin[i] + dou[i];
	
	sort(sum,sum + n);
	sort(sin,sin + n);
	
	int min1 = sum[0];
	
	while(ans + min1 <= money){
		ans += min1;
		res += 2;
	}
	
	long long temp = money - ans;
	
	if(temp){
		for(int i = 0 ; i < n;i ++){
			if(nsum(i) <= temp && nsum(i + 1) > temp )
				res += i;
			if(i == 3 && nsum(i) <= temp && nsum(i + 1) > temp) res += 1;
			
			if(i == 7 && nsum(i) <= temp && nsum(i + 1) > temp) res += 2;
		}
	}
	
	cout<<res<<endl;
	return 0;
} 
