class Solution{
public:	
	
	
	int isPalindrome(string S)
	{
	    // Your code goes here
	    int st = 0;
	    int e = S.size()-1;
	    while(st<e){
	        
	       if(S[st]!=S[e]){
	           return 0;
	       }
	       st++;
	        e--;
	    }   
	return 1;
	}

};