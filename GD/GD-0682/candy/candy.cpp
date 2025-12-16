#include <iostream>
#include <algorithm>
using namespace std;
struct candy{
	int a,b,idx;
}C[100005];
int n; long long m;
long long minn = 0x3f3f3f3f3f3f3f3f;
int minidx = 0;
bool comp(candy a,candy b){
	return a.a < b.a;
}
long long candy1(long long bgt){
	long long p = 0,res = 0;
	while(C[p].a*2 < minn && bgt >= C[p].a && p < n){
		bgt -= C[p].a;
		res++;
		p++;
	}
	res += (bgt/minn)*2;
	bgt %= minn;
	while(bgt >= C[p].a && p < n){
		bgt -= C[p].a;
		res++;
		p++;
	}
	return res;
}
long long candy2(long long bgt){
	long long p = 0,res = 0;
	bool flag = false; 
	while(C[p].a*2 < minn && bgt >= C[p].a && p < n){
		flag = true;
		bgt -= C[p].a;
		res++;
		p++;
	}
	if(flag){
		res--;
		bgt += C[p].a;
		p--;	
	}
	res += (bgt/minn)*2;
	bgt = bgt - bgt/minn*minn;
	while(bgt >= C[p].a && p < n){
		bgt -= C[p].a;
		res++;
		p++;
	}
	return res;
}
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i = 0;i<n;i++){
		cin>>C[i].a>>C[i].b;
		C[i].idx = i;
		if(C[i].a + C[i].b < minn){
			minn = C[i].a + C[i].b;
			minidx = i;
		}
	}
	sort(C,C+n,comp);
	long long ans = max(candy1(m),candy2(m));
	cout<<ans;
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}

