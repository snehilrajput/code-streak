import { useState } from "react";
function Test()
{
    const[emps,setEmps] = useState([{No:1 , Name:"abc"},
                                {No:2 , Name:"xyz"}]);

    const[emp, setEmp] = useState({No: 0 ,Name: ""} ); //for empty box 
    
    const Dosomething=(emp)=>
    {

        setEmp(emp)
     
    }

    const OnTextChange = (args)=>{
        var copyOfEmp = {...emp};
        copyOfEmp[args.target.name] = args.target.value
        setEmp(copyOfEmp);

    }
    
    const UpdateCollection = ()=>{
        var copyOfEmps = [...emps];
        for(let index = 0; index < copyOfEmps.length; index++)
        {
            const element = copyOfEmps[index];
            if(element.No == emp.No)
            {
                element.Name = emp.Name;
                break;
            }
        }
        setEmps(copyOfEmps);
        setEmp({No : 0, Name : ""})
    }

    return (<>
    <hr></hr>
        <h1>No:</h1>
        <input type="text" 
        name="No" 
        value={emp.No} 
        onChange={OnTextChange}/>
     
        <h1>Name:</h1>
        <input type="text" 
        name="Name" 
        value={emp.Name} 
        onChange={OnTextChange}/>
    <hr></hr>
        <button onClick={UpdateCollection}>change</button>
        <hr></hr>
                {
                    emps.map((emp)=>
                    {
                        return( <>
                            
                            <h1>{emp.No}|{emp.Name}</h1>
                            <button onClick={()=>{Dosomething(emp)}}>click me </button>
                            </>);
                        })
                    }
                        </>);
            }

export default Test;
