#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=1e5+5;
long long t[MAXN];
long long s[MAXN];
long long n,m;
long long cnt;
long long top; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i]>>t[i];
		t[i]+=s[i];
	}
	sort(t+1,t+n+1);
	sort(s+1,s+n+1);
	for(int i=1;i<=n;i+=2){
		if(i+1<=n&&s[i]+s[i+1]<=t[1]){
			cnt+=2;
			m-=(s[i]+s[i+1]);
		}
		else{
			top=i;
			break ;
		}
	}
	//cout<<m<<endl;
	//cout<<s[top]<<endl;
	//cout<<t[1]<<endl;
	//cout<<s[top-2]+s[top-1]<<endl;
	//cout<<",,,"<<endl;
	cnt+=m/t[1]*2;
	m%=t[1];
	if(m>=s[top])cnt++;
	else if(s[top-2]+s[top-1]+m>t[1]+s[top-2])cnt++;
	//cout<<m<<endl;
	//cout<<s[top-2]+s[top-1]+m<<endl;
	//cout<<t[1]+s[top-2]<<endl;
	cout<<cnt<<endl;
	return 0;
} 
