import { Dispositivo } from "./Dispositivo";

export class Tv implements Dispositivo{
    private estaEncendido = false
    private volumenActual = 10

    encender() : void{
        if(this.estaEncendido){
            console.log("La TV ya esta encendida");
            return
        }
        console.log ("Encendiendo la tv");
        this.estaEncendido = true;
    }
    apagar() : void{
        if(this.estaEncendido){
            console.log("La tv ya esta apagada");
            return
        }
        console.log ("Encendiendo la tv");
        this.estaEncendido = false;
    }
    cambiarVolumen(volumen : number) : void{
        if(this.estaEncendido){
            this.volumenActual = volumen
        }
    }
}