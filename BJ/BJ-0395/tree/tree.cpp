#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){

	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

    int t;
    int n,m;
    int p[8005];
    int ans=0;
    int s[8005]={0};

    cin>>t;


    while(t){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
        }

        s[1]=1;
        for(int i=2;i<=n;i++){
            if(s[p[i]*2]==0){
                s[p[i]*2]=i;
            }else{
                s[p[i]*2+1]=i;
            }

        }


        cout<<s.sizeof()<<endl;
        t--;
    }

	return 0;
}
