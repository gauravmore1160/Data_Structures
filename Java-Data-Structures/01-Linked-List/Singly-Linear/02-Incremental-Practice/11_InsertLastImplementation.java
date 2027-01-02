package JAVA_DS.SinglyLL;

class node
{
    public int data;
    public node next;

    public node(int no)
    {
       this.data=no;
       this.next=null;
    }
}

class SinglyLL
{
    public node first;
    public int iCount;

    public SinglyLL()
    {
        this.first=null;
        this.iCount=0;
    }
    public void InsertFirst(int iNo)
    {
        node newn=null;
        newn=new node(iNo);

        if(first==null)
        {
            return;
        }
        else
        {
            newn.next=first;
            first=newn;

        }
        iCount++;
    }
    public void InsertLast(int iNo)
    {
         node newn=null;
         node temp=null;
        newn=new node(iNo);

        if(first==null)
        {
            return;
        }
        else
        {}
        iCount++;
    }
    public void InsertAtPos(int iNo,int iPos)
    {}
    public void DeleteFirst()
    {}
    public void DeleteLast()
    {}
    public void DeleteAtPos(int iPos)
    {}
    public void Display()
    {
        node temp=null;
        temp=first;
        while(temp!=null)
        {
            System.out.println("| "+temp.data+" | -> ");
            temp=temp.next;
        }
        System.out.println("null");
    }
    public int Count()
    {
        return iCount;
    }

}

class Program564

{
    public static void main(String []args)
    {
        int iRet=0;

        SinglyLL obj=new SinglyLL() ;
        
        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();
        iRet=obj.Count();
        System.out.println("Number of Nodes are:"+iRet);


        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();
        iRet=obj.Count();
        System.out.println("Number of Nodes are:"+iRet);
        
    }
}