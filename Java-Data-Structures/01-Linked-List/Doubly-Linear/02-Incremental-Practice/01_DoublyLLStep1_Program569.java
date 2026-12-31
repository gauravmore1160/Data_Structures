class node
{
    public int data;
    public node next;
    public node prev;

    public node(int no)
    {
        data = no;
        next = null;
        prev = null;
    }
}

class DoublyCL
{
    public node first;
    public node last;
    public int iCount;

    public DoublyCL()
    {
        System.out.println("Linked List object gets created...");

        first = null;
        last = null;
        iCount = 0;
    }
}

class program569
{
    public static void main(String A[])
    {
        DoublyCL obj = new DoublyCL();

    }
}