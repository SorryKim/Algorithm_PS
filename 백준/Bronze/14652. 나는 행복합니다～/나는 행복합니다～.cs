using System;

namespace ConsoleApp
{
    class Program
    {
        static void Main(string[] args)
        {
            string[] tokens = Console.ReadLine().Split(' ');
            int R = int.Parse(tokens[0]);
            int C = int.Parse(tokens[1]);
            int K = int.Parse(tokens[2]);
            int r = K / C;
            int c = K % C;
            Console.WriteLine($"{r} {c}");
        }
    }
}