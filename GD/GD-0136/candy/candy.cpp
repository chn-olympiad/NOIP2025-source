#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
using pii=pair<int,int>;
int a[N];
//priority_queue<pii,vector<pii>,greater<pii>>q;
int main(){
//	system("FC CANDY7.OUT CANDy7.ANS");
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int n;long long m;cin>>n>>m;
	int mn=2e9+1;
	for(int i=1;i<=n;i++){
		int x,y;cin>>x>>y;
		mn=min(mn,x+y);
		a[i]=x; 
	}
	sort(a+1,a+1+n);
	//cout<<m<<" "<<mn<<endl;
	long long ans=m/mn*2;
	long long c=0;
	for(int i=1;i<=n;i++){
		c+=a[i];
		ans=max(ans,i+(m-c)/mn*2);//谁不小心写成min啊…… 
	}
	cout<<ans;
    return 0;
}
/*
8:37 虽然不能严格证明但是我先试试贪心 
考场用不了 ctrl+/ *
* 又可以用了？ 
8:46 疑似正解想到 
8:54 过所有阳历，但是大洋里不给满啊 
*/
