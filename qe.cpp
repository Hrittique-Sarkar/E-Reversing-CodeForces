#include<bits/stdc++.h>

using namespace std;

int main(){

int i;
long long N;
cin>>N;
long long A[N];

for(i=0;i<N;i++){
    cin>>A[i];
}

for(i=N-1;i>=0;i--){

cout<<A[i]<<endl;
}



return 0;
}
