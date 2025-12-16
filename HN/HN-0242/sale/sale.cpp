#include<bits/stdc++.h>
using namespace std;

int c,t;
int n,m;
int a[5005];
int s[5005];
int buy[5005];

void ADD(){
	s[0]++;
	for (int i=0;i<n;i++){
		if(s[i]>2){
			s[i]=1;
			s[i+1]++;
		}
		else{
			break;
		}
	}
}

void ADD2(){
	buy[0]++;
	for (int i=0;i<n;i++){
		if(buy[i]>2){
			buy[i]=1;
			buy[i+1]++;
		}
		else{
			break;
		}
	}
}

struct Candy{
	int a=0;
	int w=0;
	float x=0;
};

bool LST(Candy A,Candy B){
	if (A.x==B.x){
		if(A.a>B.a){
			return true;
		}
	}
	else if(A.x>B.x){
		return true;
	}
	return false;
}

int CHECK1(){
	int ans=0;
	int rem = m;
	Candy copyA[5005];
	
	for (int i=0;i<n;i++){
		copyA[i].a=a[i];
		copyA[i].w=s[i];
		copyA[i].x=(float(a[i])/s[i]);
	}
	
	sort(copyA,copyA+n,LST);
	
	for (int i=0;i<n;i++){
		if (rem>=copyA[i].w){
			ans+=copyA[i].a;
			rem-=copyA[i].w;
		}
	}
	
	return ans;
}

int CHECK2(){
	int ans=0;
	int rem=0;
	int cost=0;
	
	for (int i=0;i<n;i++){
			buy[i]=1;
		}
	for (int i=0;i<((1<<n));i++){
		rem=0;
		cost=0;
		for (int q=0;q<n;q++){
			if (buy[q]==2){
				cost+=s[q];
				rem+=a[q];
			}
		}
		if (cost<m and rem>ans){
			ans=rem;
		}
		ADD2();
	}
	
	rem=0;
		cost=0;
		for (int q=0;q<n;q++){
			if (buy[q]==2){
				cost+=s[q];
				rem+=a[q];
			}
		}
		if (cost<m and rem>ans){
			ans=rem;
		}
		cout<<ans<<endl;
	return ans;
}


void run(){
	int ans;
	cin>>n>>m;
	for (int i=0;i<n;i++){
		cin>>a[i];
	}
	
	if(c==18){
		cout<<((1<<n)%998244353);
	}
	else{
		for (int i=0;i<n;i++){
			s[i]=1;
		}
		for (int i=0;i<((1<<n));i++){
			if (CHECK1() == CHECK2()){
				ans++;
			}
			ADD();
		}
		if (CHECK1() == CHECK2()){
			ans++;
		}
	}
	cout<<(ans%998244353)<<endl;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for (int i=0;i<t;i++){
		run();
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
