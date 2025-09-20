// var generateName = require('sillyname');
import generateName from "sillyname";
var sillyName = generateName();

console.log(`My name is ${sillyName}.`);

// const superheroe = require("superheroes");
import superheroes from "superheroes";
import {randomSuperhero} from "superheroes";

const name = randomSuperhero();
console.log(`I am ${name}!`);