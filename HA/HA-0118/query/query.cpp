
#include<bits/stdc++.h>
using namespace std;
unsigned long long ans;
int n,a[100010],q,s[400010],num=INT_MIN,x,y;
void js(int k,int l,int r){
	if(l==r){
		s[k]=a[l];
		return;
	}
	int mid=(l+r)/2;
	js(k*2,l,mid);
	js(k*2+1,mid+1,r);
	s[k]=s[k*2]+s[k*2+1];
}
void cx(int k,int l,int r){
	if(l>y||r<x)
	return;
	if(l>=x&&r<=y){
		num+=s[k];
		return;
	}
	int mid=(l+r)/2;
	cx(k*2,l,mid);
	cx(k*2+1,mid+1,r);
}
int main(){
		freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie();
	cin.tie();
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	js(1,1,n);
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++){
			int res=INT_MIN;
			for(int sk=l;sk<=r;sk++){
				for(int k=max(i-sk+1,1);k<=i;k++){
					num=0;
				x=k;
				y=min(x+sk-1,n);
				if(y-x+1>=l&&y-x+1<=r){
					cx(1,1,n);
				}
				res=max(res,num);
			}
		}
			ans=(ans^(i*res));
		}
		cout<<ans<<endl;
	}
	return 0;
}
