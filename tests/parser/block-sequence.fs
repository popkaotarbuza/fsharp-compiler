let empty = ()
let scoped = (let x = 1 in x)
let block = begin let x = 1 in x end
let annotated x = (x : int)

let show n = begin
    do printfn "start";
    let limit = n + 1 in
    let twice = limit * 2 in
    printfn "%d" limit;
    twice;
end
