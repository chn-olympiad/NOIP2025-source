#include<bits/stdc++.h>
#include<iostream>
#include<algorithm>
#include<cmath>

using namespace std;

int main(){

	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

    int c,t;
    int n,m;
    int a[5005];
    int b[5005];

    int w[5005];
    double x[5005];


    cin>>c>>t;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    for(int i=0;i<n;i++){
        w[i]=1;
    }

    while(t){
        int cnt=0;
        int ans1=0,ans2=0;

        cnt=pow(2,n);
        cnt%=998244353;

        for(int i=0;i<n;i++){
            x[i]=a[i]*1.0/w[i];
        }

        sort(x,x+n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(x[i]==a[j]*1.0/w[j]){
                    if(m>w[j]){
                        ans1+=a[j];
                    }else{
                        break;
                    }
                }
            }
        }

        for(int i=0;i<n;i++){
            b[i]=a[i];
        }
        sort(b,b+n);
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<n;j++){
                if(a[i]==b[i]){
                    if(m>w[j]){
                        ans2+=a[j];
                    }else{
                        break;
                    }
                }
            }
        }


        if(ans1!=ans2){
            cnt--;
        }

        if(cnt<0){
            cnt+=998244353;
        }

        cout<<cnt<<endl;
        t--;
    }


	return 0;
}
