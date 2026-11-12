// Пример синтаксиса по карточке: для разбора нужен фильтр границ блоков
type Choice =
    | Some of int
    | Missing

exception BadValue of int

let unwrap value =
    match value with
    | Some n -> n
    | _ -> 0

let recover value =
    try
        unwrap value
    with
    | BadValue n -> n
    | _ -> -1

// Проверяем отдельный финализатор и область связывания ресурса
let finalize action =
    try
        action ()
    finally
        printfn "finished"

let resource () =
    use input = new System.IO.StringReader("sample")
    input.ReadLine()
