#include<iostream>
#include<algorithm>
using namespace std;
const int maxn=100005;
int a=maxn;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long m;
    int n,ans=0;
    int x[maxn],y[maxn];
	int k=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		}
		sort(x+1,x+n+1);
		a=x[1];
		//cout<<a<<endl;
		for(int i=1;i<=n;i++,k++){
				ans+=a;
				if(ans==m){cout<<k;return 0;}
				else if(ans>m){
				ans-=a;
				k--;
				break;
			}
		}
		cout<<k;
	return 0;
}	


