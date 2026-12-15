
import java.io.*;
import java.util.*;
import java.lang.Math;

public class Main {
	
	public static void main(String[] args) throws IOException{
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
		
		String s1 = ".  .   .";
		String s2 = "|  | _ | _. _ ._ _  _";
		String s3 = "|/\\|(/.|(_.(_)[ | )(/.";
		
		
		bw.write(s1 + "\n"); 
		bw.write(s2 + "\n"); 
		bw.write(s3 + "\n"); 
		
		
		br.close();
		bw.close();
	}

}
